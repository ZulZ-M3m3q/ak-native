#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001D18B4
// Address: 0x1d18b4 - 0x1d1b90
void sub_001D18B4_0x1d18b4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D18B4_0x1d18b4");
#endif

    switch (ctx->pc) {
        case 0x1d18dcu: goto label_1d18dc;
        case 0x1d18f0u: goto label_1d18f0;
        case 0x1d1904u: goto label_1d1904;
        case 0x1d1908u: goto label_1d1908;
        case 0x1d1928u: goto label_1d1928;
        case 0x1d193cu: goto label_1d193c;
        case 0x1d1958u: goto label_1d1958;
        case 0x1d1998u: goto label_1d1998;
        case 0x1d19c0u: goto label_1d19c0;
        case 0x1d19d4u: goto label_1d19d4;
        case 0x1d19e8u: goto label_1d19e8;
        case 0x1d19fcu: goto label_1d19fc;
        case 0x1d1a10u: goto label_1d1a10;
        case 0x1d1a2cu: goto label_1d1a2c;
        case 0x1d1a44u: goto label_1d1a44;
        case 0x1d1a50u: goto label_1d1a50;
        case 0x1d1a64u: goto label_1d1a64;
        case 0x1d1a68u: goto label_1d1a68;
        case 0x1d1a88u: goto label_1d1a88;
        case 0x1d1a9cu: goto label_1d1a9c;
        case 0x1d1ab8u: goto label_1d1ab8;
        case 0x1d1af8u: goto label_1d1af8;
        case 0x1d1b1cu: goto label_1d1b1c;
        case 0x1d1b30u: goto label_1d1b30;
        case 0x1d1b44u: goto label_1d1b44;
        case 0x1d1b58u: goto label_1d1b58;
        case 0x1d1b70u: goto label_1d1b70;
        default: break;
    }

    ctx->pc = 0x1d18b4u;

    // 0x1d18b4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d18b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d18b8: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1d18b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1d18bc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1d18bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1d18c0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d18c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d18c4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d18c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d18c8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d18c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d18cc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1d18ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1d18d0: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d18d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d18d4: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D18D4u;
    SET_GPR_U32(ctx, 31, 0x1D18DCu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D18D4u, 0x1D18DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D18DCu;
label_1d18dc:
    // 0x1d18dc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d18dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d18e0: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d18e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d18e4: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1d18e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d18e8: 0xc07a454  jal         func_1E9150
    ctx->pc = 0x1D18E8u;
    SET_GPR_U32(ctx, 31, 0x1D18F0u);
    ctx->pc = 0x1E9150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9150u, 0x1D18E8u, 0x1D18F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D18F0u;
label_1d18f0:
    // 0x1d18f0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d18f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d18f4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D18F4u;
    {
        const bool branch_taken_0x1d18f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d18f4) {
            ctx->pc = 0x1D1904u;
            goto label_1d1904;
        }
    }
    ctx->pc = 0x1D18FCu;
    // 0x1d18fc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D18FCu;
    {
        const bool branch_taken_0x1d18fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d18fc) {
            ctx->pc = 0x1D193Cu;
            goto label_1d193c;
        }
    }
    ctx->pc = 0x1D1904u;
label_1d1904:
    // 0x1d1904: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1d1904u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
label_1d1908:
    // 0x1d1908: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d1908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d190c: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d190cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d1910: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d1910u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d1914: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d1914u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d1918: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1918u;
    {
        const bool branch_taken_0x1d1918 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1918) {
            ctx->pc = 0x1D1928u;
            goto label_1d1928;
        }
    }
    ctx->pc = 0x1D1920u;
    // 0x1d1920: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D1920u;
    {
        const bool branch_taken_0x1d1920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1920) {
            ctx->pc = 0x1D18DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d18dc;
        }
    }
    ctx->pc = 0x1D1928u;
label_1d1928:
    // 0x1d1928: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d1928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d192c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d192cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d1930: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1d1930u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1d1934: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D1934u;
    {
        const bool branch_taken_0x1d1934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1934) {
            ctx->pc = 0x1D1908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1908;
        }
    }
    ctx->pc = 0x1D193Cu;
label_1d193c:
    // 0x1d193c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1d193cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1d1940: 0x27ce0014  addiu       $t6, $fp, 0x14
    ctx->pc = 0x1d1940u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d1944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1948: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d1948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d194c: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d194cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1950: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D1950u;
    SET_GPR_U32(ctx, 31, 0x1D1958u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D1950u, 0x1D1958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1958u;
label_1d1958:
    // 0x1d1958: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1d1958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d195c: 0xafce001c  sw          $t6, 0x1C($fp)
    ctx->pc = 0x1d195cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 14));
    // 0x1d1960: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1d1960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1d1964: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d1964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d1968: 0x11cf001f  beq         $t6, $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D1968u;
    {
        const bool branch_taken_0x1d1968 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1968) {
            ctx->pc = 0x1D19E8u;
            goto label_1d19e8;
        }
    }
    ctx->pc = 0x1D1970u;
    // 0x1d1970: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d1970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d1974: 0x29cffffd  slti        $t7, $t6, -0x3
    ctx->pc = 0x1d1974u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1d1978: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1978u;
    {
        const bool branch_taken_0x1d1978 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1978) {
            ctx->pc = 0x1D1998u;
            goto label_1d1998;
        }
    }
    ctx->pc = 0x1D1980u;
    // 0x1d1980: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1d1980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d1984: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d1984u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d1988: 0x11cf001c  beq         $t6, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D1988u;
    {
        const bool branch_taken_0x1d1988 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1988) {
            ctx->pc = 0x1D19FCu;
            goto label_1d19fc;
        }
    }
    ctx->pc = 0x1D1990u;
    // 0x1d1990: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D1990u;
    {
        const bool branch_taken_0x1d1990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1990) {
            ctx->pc = 0x1D1A10u;
            goto label_1d1a10;
        }
    }
    ctx->pc = 0x1D1998u;
label_1d1998:
    // 0x1d1998: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1d1998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1d199c: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d199cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d19a0: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1D19A0u;
    {
        const bool branch_taken_0x1d19a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d19a0) {
            ctx->pc = 0x1D19D4u;
            goto label_1d19d4;
        }
    }
    ctx->pc = 0x1D19A8u;
    // 0x1d19a8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1d19a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d19ac: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d19acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d19b0: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D19B0u;
    {
        const bool branch_taken_0x1d19b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d19b0) {
            ctx->pc = 0x1D19C0u;
            goto label_1d19c0;
        }
    }
    ctx->pc = 0x1D19B8u;
    // 0x1d19b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D19B8u;
    {
        const bool branch_taken_0x1d19b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d19b8) {
            ctx->pc = 0x1D1A10u;
            goto label_1d1a10;
        }
    }
    ctx->pc = 0x1D19C0u;
label_1d19c0:
    // 0x1d19c0: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d19c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d19c4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d19c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d19c8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d19c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d19cc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D19CCu;
    {
        const bool branch_taken_0x1d19cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d19cc) {
            ctx->pc = 0x1D1A38u;
            goto label_1d1a38;
        }
    }
    ctx->pc = 0x1D19D4u;
label_1d19d4:
    // 0x1d19d4: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d19d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d19d8: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1d19d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1d19dc: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d19dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d19e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D19E0u;
    {
        const bool branch_taken_0x1d19e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d19e0) {
            ctx->pc = 0x1D1A38u;
            goto label_1d1a38;
        }
    }
    ctx->pc = 0x1D19E8u;
label_1d19e8:
    // 0x1d19e8: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d19e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d19ec: 0x35effff6  ori         $t7, $t7, 0xFFF6
    ctx->pc = 0x1d19ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65526);
    // 0x1d19f0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d19f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d19f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D19F4u;
    {
        const bool branch_taken_0x1d19f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d19f4) {
            ctx->pc = 0x1D1A38u;
            goto label_1d1a38;
        }
    }
    ctx->pc = 0x1D19FCu;
label_1d19fc:
    // 0x1d19fc: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d19fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1a00: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d1a00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d1a04: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1a04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1a08: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D1A08u;
    {
        const bool branch_taken_0x1d1a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a08) {
            ctx->pc = 0x1D1A38u;
            goto label_1d1a38;
        }
    }
    ctx->pc = 0x1D1A10u;
label_1d1a10:
    // 0x1d1a10: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d1a10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1a14: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1A14u;
    {
        const bool branch_taken_0x1d1a14 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1d1a14) {
            ctx->pc = 0x1D1A2Cu;
            goto label_1d1a2c;
        }
    }
    ctx->pc = 0x1D1A1Cu;
    // 0x1d1a1c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d1a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1a20: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1a20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1a24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1A24u;
    {
        const bool branch_taken_0x1d1a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a24) {
            ctx->pc = 0x1D1A38u;
            goto label_1d1a38;
        }
    }
    ctx->pc = 0x1D1A2Cu;
label_1d1a2c:
    // 0x1d1a2c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1a30: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d1a30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d1a34: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1a34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1d1a38:
    // 0x1d1a38: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d1a38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d1a3c: 0x5e00049  bltz        $t7, . + 4 + (0x49 << 2)
    ctx->pc = 0x1D1A3Cu;
    {
        const bool branch_taken_0x1d1a3c = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1d1a3c) {
            ctx->pc = 0x1D1B64u;
            goto label_1d1b64;
        }
    }
    ctx->pc = 0x1D1A44u;
label_1d1a44:
    // 0x1d1a44: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d1a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1a48: 0xc07a6ba  jal         func_1E9AE8
    ctx->pc = 0x1D1A48u;
    SET_GPR_U32(ctx, 31, 0x1D1A50u);
    ctx->pc = 0x1E9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9AE8u, 0x1D1A48u, 0x1D1A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1A50u;
label_1d1a50:
    // 0x1d1a50: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d1a50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1a54: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1A54u;
    {
        const bool branch_taken_0x1d1a54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a54) {
            ctx->pc = 0x1D1A64u;
            goto label_1d1a64;
        }
    }
    ctx->pc = 0x1D1A5Cu;
    // 0x1d1a5c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D1A5Cu;
    {
        const bool branch_taken_0x1d1a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a5c) {
            ctx->pc = 0x1D1A9Cu;
            goto label_1d1a9c;
        }
    }
    ctx->pc = 0x1D1A64u;
label_1d1a64:
    // 0x1d1a64: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1d1a64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
label_1d1a68:
    // 0x1d1a68: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d1a68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d1a6c: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d1a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d1a70: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d1a70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d1a74: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d1a74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d1a78: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1A78u;
    {
        const bool branch_taken_0x1d1a78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a78) {
            ctx->pc = 0x1D1A88u;
            goto label_1d1a88;
        }
    }
    ctx->pc = 0x1D1A80u;
    // 0x1d1a80: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D1A80u;
    {
        const bool branch_taken_0x1d1a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a80) {
            ctx->pc = 0x1D1A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1a44;
        }
    }
    ctx->pc = 0x1D1A88u;
label_1d1a88:
    // 0x1d1a88: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d1a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d1a8c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d1a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d1a90: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1d1a90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1d1a94: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D1A94u;
    {
        const bool branch_taken_0x1d1a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a94) {
            ctx->pc = 0x1D1A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1a68;
        }
    }
    ctx->pc = 0x1D1A9Cu;
label_1d1a9c:
    // 0x1d1a9c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1d1a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1d1aa0: 0x27ce0014  addiu       $t6, $fp, 0x14
    ctx->pc = 0x1d1aa0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d1aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1aa8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d1aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1aac: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d1aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ab0: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D1AB0u;
    SET_GPR_U32(ctx, 31, 0x1D1AB8u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D1AB0u, 0x1D1AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1AB8u;
label_1d1ab8:
    // 0x1d1ab8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d1ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1abc: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1d1abcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1d1ac0: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1d1ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1d1ac4: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1d1ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1ac8: 0x11cf0019  beq         $t6, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D1AC8u;
    {
        const bool branch_taken_0x1d1ac8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1ac8) {
            ctx->pc = 0x1D1B30u;
            goto label_1d1b30;
        }
    }
    ctx->pc = 0x1D1AD0u;
    // 0x1d1ad0: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1d1ad0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1ad4: 0x29cffffd  slti        $t7, $t6, -0x3
    ctx->pc = 0x1d1ad4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1d1ad8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1AD8u;
    {
        const bool branch_taken_0x1d1ad8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1ad8) {
            ctx->pc = 0x1D1AF8u;
            goto label_1d1af8;
        }
    }
    ctx->pc = 0x1D1AE0u;
    // 0x1d1ae0: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1d1ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d1ae4: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1d1ae4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1ae8: 0x11cf0016  beq         $t6, $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D1AE8u;
    {
        const bool branch_taken_0x1d1ae8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1ae8) {
            ctx->pc = 0x1D1B44u;
            goto label_1d1b44;
        }
    }
    ctx->pc = 0x1D1AF0u;
    // 0x1d1af0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1D1AF0u;
    {
        const bool branch_taken_0x1d1af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1af0) {
            ctx->pc = 0x1D1B58u;
            goto label_1d1b58;
        }
    }
    ctx->pc = 0x1D1AF8u;
label_1d1af8:
    // 0x1d1af8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1d1af8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d1afc: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1d1afcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1b00: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D1B00u;
    {
        const bool branch_taken_0x1d1b00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1b00) {
            ctx->pc = 0x1D1B1Cu;
            goto label_1d1b1c;
        }
    }
    ctx->pc = 0x1D1B08u;
    // 0x1d1b08: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1d1b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1d1b0c: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D1B0Cu;
    {
        const bool branch_taken_0x1d1b0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b0c) {
            ctx->pc = 0x1D1B64u;
            goto label_1d1b64;
        }
    }
    ctx->pc = 0x1D1B14u;
    // 0x1d1b14: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D1B14u;
    {
        const bool branch_taken_0x1d1b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b14) {
            ctx->pc = 0x1D1B58u;
            goto label_1d1b58;
        }
    }
    ctx->pc = 0x1D1B1Cu;
label_1d1b1c:
    // 0x1d1b1c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1b20: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d1b20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d1b24: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1b24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1b28: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D1B28u;
    {
        const bool branch_taken_0x1d1b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b28) {
            ctx->pc = 0x1D1B64u;
            goto label_1d1b64;
        }
    }
    ctx->pc = 0x1D1B30u;
label_1d1b30:
    // 0x1d1b30: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1b30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1b34: 0x35effff6  ori         $t7, $t7, 0xFFF6
    ctx->pc = 0x1d1b34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65526);
    // 0x1d1b38: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1b38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1b3c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1B3Cu;
    {
        const bool branch_taken_0x1d1b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b3c) {
            ctx->pc = 0x1D1B64u;
            goto label_1d1b64;
        }
    }
    ctx->pc = 0x1D1B44u;
label_1d1b44:
    // 0x1d1b44: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1b44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1b48: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d1b48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d1b4c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1b50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1B50u;
    {
        const bool branch_taken_0x1d1b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1b50) {
            ctx->pc = 0x1D1B64u;
            goto label_1d1b64;
        }
    }
    ctx->pc = 0x1D1B58u;
label_1d1b58:
    // 0x1d1b58: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1b58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1b5c: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d1b5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d1b60: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1b60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1d1b64:
    // 0x1d1b64: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d1b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d1b68: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D1B68u;
    SET_GPR_U32(ctx, 31, 0x1D1B70u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D1B68u, 0x1D1B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1B70u;
label_1d1b70:
    // 0x1d1b70: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d1b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d1b74: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d1b74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1b78: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d1b78u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1b7c: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1d1b7cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1b80: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1d1b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d1b84: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d1b84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d1b88: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1B90u;
}
