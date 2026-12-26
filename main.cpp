#include <filesystem>
#include <format>
#include <fstream>
#include <iostream>
#include <map>
#include <ranges>
#include <bits/this_thread_sleep.h>

static std::map<std::string, std::string> GetConverted(std::string s, std::string str)
{
    return std::map<std::string, std::string> {{
        s, str,
    }};
}

namespace Convert
{
    static void ConvertHex (const int r, const int g, const int b)
    {
        std::cout << "#" << std::hex << r << std::hex << g << std::hex << b << std::endl;
    }
}

static std::map<std::string, std::string> Title(std::string str)
{
    return std::map<std::string, std::string> {
        {
            str, ""
        }
    };
}


namespace LoggingConsole
{
    static void LogR()
    {
        std::cout << std::format("{}\n", "Enter R: ");
        std::cout << std::endl;
    }

    static void LogG()
    {
        std::cout << std::endl;
        std::cout << std::format("{}\n", "Enter G: ");
    }


    static void LogB()
    {
        std::cout << std::endl;
        std::cout << std::format("{}\n", "Enter B: ");
    }
}

namespace SystemRunners
{
    static void Runner()
    {
        system("pause > 0");
    }
}

namespace NewLine
{
    static void New()
    {
        std::cout << std::endl;
    }
}

namespace Exists
{
    static void Checked(const bool isCreated)
    {
        if (isCreated)
        {
            std::cout << "Created File";
        }
        else
        {
            std::cout << "File Not Created";
        }
    }
}

namespace WriteFiles
{
    static void WriteFile(int r, int g, int b);
}

void WriteFiles::WriteFile(const int r, const int g, const int b)
{
    std::ofstream file;
    file.open("main.colors.txt", std::ios::app);

    if (std::filesystem::exists("main.colors.txt"))
    {
        file << "R: " << r << " G: " <<  g << " B: " <<  b << std::endl;
        Exists::Checked(true);
    }
    else
    {
        Exists::Checked(false);
    }

    file.close();
}

namespace Sleep
{
    static void SleepTime()
    {
        std::this_thread::sleep_for(std::chrono::milliseconds(3 * 1000));
    }
}

namespace UpperTitle
{
    static auto UppercasedText(auto text);
}

static auto UpperTitle::UppercasedText(auto text)
{
    std::transform(text.begin(), text.end(), text.begin(), ::toupper);
    return text;
}

int main()
{



    Sleep::SleepTime();

    const std::map<std::string, std::string> ColorMapped;

    for (auto& [fst, snd] : Title("Welcome to Me App"))
    {
        std::string str = UpperTitle::UppercasedText(fst);
        std::cout << str.c_str() << std::endl;
    }

    NewLine::New();

    int r;
    int g;
    int b;

    LoggingConsole::LogR();
    std::cin >> r;
    LoggingConsole::LogG();
    std::cin >> g;
    LoggingConsole::LogB();
    std::cin >> b;

    const auto colors = std::format("R: {}, G: {}, B: {} ", r, g, b);
    WriteFiles::WriteFile(r, g, b);

    const std::map<std::string, std::string> elements = GetConverted("", colors);

    for (const auto& val : elements | std::views::values)
    {
        std::cout << val << std::endl;
    }

    Convert::ConvertHex(r, g, b);

    SystemRunners::Runner();
    return 0;
}