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

// Function: sub_001D20B4
// Address: 0x1d20b4 - 0x1d21f8
void sub_001D20B4_0x1d20b4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D20B4_0x1d20b4");
#endif

    switch (ctx->pc) {
        case 0x1d20d8u: goto label_1d20d8;
        case 0x1d20fcu: goto label_1d20fc;
        case 0x1d210cu: goto label_1d210c;
        case 0x1d2120u: goto label_1d2120;
        case 0x1d2124u: goto label_1d2124;
        case 0x1d2144u: goto label_1d2144;
        case 0x1d2158u: goto label_1d2158;
        case 0x1d2174u: goto label_1d2174;
        case 0x1d21a0u: goto label_1d21a0;
        case 0x1d21acu: goto label_1d21ac;
        case 0x1d21c0u: goto label_1d21c0;
        case 0x1d21d8u: goto label_1d21d8;
        default: break;
    }

    ctx->pc = 0x1d20b4u;

    // 0x1d20b4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d20b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d20b8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1d20b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1d20bc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1d20bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1d20c0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d20c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d20c4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d20c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d20c8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d20c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d20cc: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d20ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d20d0: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D20D0u;
    SET_GPR_U32(ctx, 31, 0x1D20D8u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D20D0u, 0x1D20D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D20D8u;
label_1d20d8:
    // 0x1d20d8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d20d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d20dc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d20dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d20e0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d20e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d20e4: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1d20e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1d20e8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1d20e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d20ec: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d20ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d20f0: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1d20f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1d20f4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d20f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d20f8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1d20f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1d20fc:
    // 0x1d20fc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d20fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d2100: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d2100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d2104: 0xc07a63e  jal         func_1E98F8
    ctx->pc = 0x1D2104u;
    SET_GPR_U32(ctx, 31, 0x1D210Cu);
    ctx->pc = 0x1E98F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E98F8u, 0x1D2104u, 0x1D210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D210Cu;
label_1d210c:
    // 0x1d210c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d210cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2110: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2110u;
    {
        const bool branch_taken_0x1d2110 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2110) {
            ctx->pc = 0x1D2120u;
            goto label_1d2120;
        }
    }
    ctx->pc = 0x1D2118u;
    // 0x1d2118: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D2118u;
    {
        const bool branch_taken_0x1d2118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2118) {
            ctx->pc = 0x1D2158u;
            goto label_1d2158;
        }
    }
    ctx->pc = 0x1D2120u;
label_1d2120:
    // 0x1d2120: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1d2120u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
label_1d2124:
    // 0x1d2124: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d2124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d2128: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d2128u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d212c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d212cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d2130: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d2130u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d2134: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2134u;
    {
        const bool branch_taken_0x1d2134 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2134) {
            ctx->pc = 0x1D2144u;
            goto label_1d2144;
        }
    }
    ctx->pc = 0x1D213Cu;
    // 0x1d213c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D213Cu;
    {
        const bool branch_taken_0x1d213c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d213c) {
            ctx->pc = 0x1D20FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d20fc;
        }
    }
    ctx->pc = 0x1D2144u;
label_1d2144:
    // 0x1d2144: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d2144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d2148: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d2148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d214c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1d214cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1d2150: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D2150u;
    {
        const bool branch_taken_0x1d2150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2150) {
            ctx->pc = 0x1D2124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2124;
        }
    }
    ctx->pc = 0x1D2158u;
label_1d2158:
    // 0x1d2158: 0x27cf000c  addiu       $t7, $fp, 0xC
    ctx->pc = 0x1d2158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x1d215c: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1d215cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1d2160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2164: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d2164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2168: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d2168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d216c: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D216Cu;
    SET_GPR_U32(ctx, 31, 0x1D2174u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D216Cu, 0x1D2174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2174u;
label_1d2174:
    // 0x1d2174: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1d2174u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d2178: 0xafce001c  sw          $t6, 0x1C($fp)
    ctx->pc = 0x1d2178u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 14));
    // 0x1d217c: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1d217cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d2180: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d2180u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d2184: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2184u;
    {
        const bool branch_taken_0x1d2184 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d2184) {
            ctx->pc = 0x1D21ACu;
            goto label_1d21ac;
        }
    }
    ctx->pc = 0x1D218Cu;
    // 0x1d218c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1d218cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d2190: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2190u;
    {
        const bool branch_taken_0x1d2190 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2190) {
            ctx->pc = 0x1D21A0u;
            goto label_1d21a0;
        }
    }
    ctx->pc = 0x1D2198u;
    // 0x1d2198: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2198u;
    {
        const bool branch_taken_0x1d2198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2198) {
            ctx->pc = 0x1D21C0u;
            goto label_1d21c0;
        }
    }
    ctx->pc = 0x1D21A0u;
label_1d21a0:
    // 0x1d21a0: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1d21a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x1d21a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D21A4u;
    {
        const bool branch_taken_0x1d21a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d21a4) {
            ctx->pc = 0x1D21CCu;
            goto label_1d21cc;
        }
    }
    ctx->pc = 0x1D21ACu;
label_1d21ac:
    // 0x1d21ac: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d21acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d21b0: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1d21b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1d21b4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d21b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d21b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D21B8u;
    {
        const bool branch_taken_0x1d21b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d21b8) {
            ctx->pc = 0x1D21CCu;
            goto label_1d21cc;
        }
    }
    ctx->pc = 0x1D21C0u;
label_1d21c0:
    // 0x1d21c0: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d21c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d21c4: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d21c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d21c8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d21c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1d21cc:
    // 0x1d21cc: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d21ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d21d0: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D21D0u;
    SET_GPR_U32(ctx, 31, 0x1D21D8u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D21D0u, 0x1D21D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D21D8u;
label_1d21d8:
    // 0x1d21d8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d21d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d21dc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d21dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d21e0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d21e0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d21e4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1d21e4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d21e8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1d21e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d21ec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d21ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d21f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D21F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D21F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D21F8u;
}
