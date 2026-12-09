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

// Function: sub_001A2FF0
// Address: 0x1a2ff0 - 0x1a3100
void sub_001A2FF0_0x1a2ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2FF0_0x1a2ff0");
#endif

    switch (ctx->pc) {
        case 0x1a2ff0u: goto label_1a2ff0;
        case 0x1a2ff4u: goto label_1a2ff4;
        case 0x1a2ff8u: goto label_1a2ff8;
        case 0x1a2ffcu: goto label_1a2ffc;
        case 0x1a3000u: goto label_1a3000;
        case 0x1a3004u: goto label_1a3004;
        case 0x1a3008u: goto label_1a3008;
        case 0x1a300cu: goto label_1a300c;
        case 0x1a3010u: goto label_1a3010;
        case 0x1a3014u: goto label_1a3014;
        case 0x1a3018u: goto label_1a3018;
        case 0x1a301cu: goto label_1a301c;
        case 0x1a3020u: goto label_1a3020;
        case 0x1a3024u: goto label_1a3024;
        case 0x1a3028u: goto label_1a3028;
        case 0x1a302cu: goto label_1a302c;
        case 0x1a3030u: goto label_1a3030;
        case 0x1a3034u: goto label_1a3034;
        case 0x1a3038u: goto label_1a3038;
        case 0x1a303cu: goto label_1a303c;
        case 0x1a3040u: goto label_1a3040;
        case 0x1a3044u: goto label_1a3044;
        case 0x1a3048u: goto label_1a3048;
        case 0x1a304cu: goto label_1a304c;
        case 0x1a3050u: goto label_1a3050;
        case 0x1a3054u: goto label_1a3054;
        case 0x1a3058u: goto label_1a3058;
        case 0x1a305cu: goto label_1a305c;
        case 0x1a3060u: goto label_1a3060;
        case 0x1a3064u: goto label_1a3064;
        case 0x1a3068u: goto label_1a3068;
        case 0x1a306cu: goto label_1a306c;
        case 0x1a3070u: goto label_1a3070;
        case 0x1a3074u: goto label_1a3074;
        case 0x1a3078u: goto label_1a3078;
        case 0x1a307cu: goto label_1a307c;
        case 0x1a3080u: goto label_1a3080;
        case 0x1a3084u: goto label_1a3084;
        case 0x1a3088u: goto label_1a3088;
        case 0x1a308cu: goto label_1a308c;
        case 0x1a3090u: goto label_1a3090;
        case 0x1a3094u: goto label_1a3094;
        case 0x1a3098u: goto label_1a3098;
        case 0x1a309cu: goto label_1a309c;
        case 0x1a30a0u: goto label_1a30a0;
        case 0x1a30a4u: goto label_1a30a4;
        case 0x1a30a8u: goto label_1a30a8;
        case 0x1a30acu: goto label_1a30ac;
        case 0x1a30b0u: goto label_1a30b0;
        case 0x1a30b4u: goto label_1a30b4;
        case 0x1a30b8u: goto label_1a30b8;
        case 0x1a30bcu: goto label_1a30bc;
        case 0x1a30c0u: goto label_1a30c0;
        case 0x1a30c4u: goto label_1a30c4;
        case 0x1a30c8u: goto label_1a30c8;
        case 0x1a30ccu: goto label_1a30cc;
        case 0x1a30d0u: goto label_1a30d0;
        case 0x1a30d4u: goto label_1a30d4;
        case 0x1a30d8u: goto label_1a30d8;
        case 0x1a30dcu: goto label_1a30dc;
        case 0x1a30e0u: goto label_1a30e0;
        case 0x1a30e4u: goto label_1a30e4;
        case 0x1a30e8u: goto label_1a30e8;
        case 0x1a30ecu: goto label_1a30ec;
        case 0x1a30f0u: goto label_1a30f0;
        case 0x1a30f4u: goto label_1a30f4;
        case 0x1a30f8u: goto label_1a30f8;
        case 0x1a30fcu: goto label_1a30fc;
        default: break;
    }

    ctx->pc = 0x1a2ff0u;

label_1a2ff0:
    // 0x1a2ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a2ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a2ff4:
    // 0x1a2ff4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a2ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1a2ff8:
    // 0x1a2ff8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a2ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1a2ffc:
    // 0x1a2ffc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a2ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1a3000:
    // 0x1a3000: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a3004:
    // 0x1a3004: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1a3004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1a3008:
    // 0x1a3008: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1a3008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1a300c:
    // 0x1a300c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1a300cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a3010:
    // 0x1a3010: 0x4f7823  subu        $t7, $v0, $t7
    ctx->pc = 0x1a3010u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_1a3014:
    // 0x1a3014: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x1a3014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_1a3018:
    // 0x1a3018: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x1a3018u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1a301c:
    // 0x1a301c: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
label_1a3020:
    if (ctx->pc == 0x1A3020u) {
        ctx->pc = 0x1A3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A301Cu;
        // 0x1a3020: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3024u;
        goto label_1a3024;
    }
    ctx->pc = 0x1A301Cu;
    {
        const bool branch_taken_0x1a301c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A301Cu;
        // 0x1a3020: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a301c) {
            ctx->pc = 0x1A3054u;
            goto label_1a3054;
        }
    }
    ctx->pc = 0x1A3024u;
label_1a3024:
    // 0x1a3024: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a3024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1a3028:
    // 0x1a3028: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1a3028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1a302c:
    // 0x1a302c: 0x24a5c240  addiu       $a1, $a1, -0x3DC0
    ctx->pc = 0x1a302cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951488));
label_1a3030:
    // 0x1a3030: 0x2406005b  addiu       $a2, $zero, 0x5B
    ctx->pc = 0x1a3030u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_1a3034:
    // 0x1a3034: 0xc0833b4  jal         func_20CED0
label_1a3038:
    if (ctx->pc == 0x1A3038u) {
        ctx->pc = 0x1A3038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3034u;
        // 0x1a3038: 0x2484c230  addiu       $a0, $a0, -0x3DD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A303Cu;
        goto label_1a303c;
    }
    ctx->pc = 0x1A3034u;
    SET_GPR_U32(ctx, 31, 0x1A303Cu);
    ctx->pc = 0x1A3038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3034u;
    // 0x1a3038: 0x2484c230  addiu       $a0, $a0, -0x3DD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A3034u, 0x1A303Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A303Cu;
label_1a303c:
    // 0x1a303c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a303cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1a3040:
    // 0x1a3040: 0xc0833b4  jal         func_20CED0
label_1a3044:
    if (ctx->pc == 0x1A3044u) {
        ctx->pc = 0x1A3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3040u;
        // 0x1a3044: 0x2484c260  addiu       $a0, $a0, -0x3DA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3048u;
        goto label_1a3048;
    }
    ctx->pc = 0x1A3040u;
    SET_GPR_U32(ctx, 31, 0x1A3048u);
    ctx->pc = 0x1A3044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3040u;
    // 0x1a3044: 0x2484c260  addiu       $a0, $a0, -0x3DA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A3040u, 0x1A3048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3048u;
label_1a3048:
    // 0x1a3048: 0x0  nop
    ctx->pc = 0x1a3048u;
    // NOP
label_1a304c:
    // 0x1a304c: 0xd  break       0
    ctx->pc = 0x1a304cu;
    runtime->handleBreak(rdram, ctx);
label_1a3050:
    // 0x1a3050: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1a3050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1a3054:
    // 0x1a3054: 0x517821  addu        $t7, $v0, $s1
    ctx->pc = 0x1a3054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1a3058:
    // 0x1a3058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a3058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a305c:
    // 0x1a305c: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1a305cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_1a3060:
    // 0x1a3060: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a3060u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1a3064:
    // 0x1a3064: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a3064u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a3068:
    // 0x1a3068: 0x3e00008  jr          $ra
label_1a306c:
    if (ctx->pc == 0x1A306Cu) {
        ctx->pc = 0x1A306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3068u;
        // 0x1a306c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3070u;
        goto label_1a3070;
    }
    ctx->pc = 0x1A3068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3068u;
        // 0x1a306c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3070u;
label_1a3070:
    // 0x1a3070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a3074:
    // 0x1a3074: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a3074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_1a3078:
    // 0x1a3078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a307c:
    // 0x1a307c: 0x24843780  addiu       $a0, $a0, 0x3780
    ctx->pc = 0x1a307cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
label_1a3080:
    // 0x1a3080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a3084:
    // 0x1a3084: 0x8068126  j           func_1A0498
label_1a3088:
    if (ctx->pc == 0x1A3088u) {
        ctx->pc = 0x1A3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3084u;
        // 0x1a3088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A308Cu;
        goto label_1a308c;
    }
    ctx->pc = 0x1A3084u;
    ctx->pc = 0x1A3088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3084u;
    // 0x1a3088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0498u, 0x1A3084u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A308Cu;
label_1a308c:
    // 0x1a308c: 0x0  nop
    ctx->pc = 0x1a308cu;
    // NOP
label_1a3090:
    // 0x1a3090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a3094:
    // 0x1a3094: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a3094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
label_1a3098:
    // 0x1a3098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a309c:
    // 0x1a309c: 0x24843780  addiu       $a0, $a0, 0x3780
    ctx->pc = 0x1a309cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
label_1a30a0:
    // 0x1a30a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a30a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a30a4:
    // 0x1a30a4: 0x8068134  j           func_1A04D0
label_1a30a8:
    if (ctx->pc == 0x1A30A8u) {
        ctx->pc = 0x1A30A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30A4u;
        // 0x1a30a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A30ACu;
        goto label_1a30ac;
    }
    ctx->pc = 0x1A30A4u;
    ctx->pc = 0x1A30A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30A4u;
    // 0x1a30a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A04D0u, 0x1A30A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A30ACu;
label_1a30ac:
    // 0x1a30ac: 0x0  nop
    ctx->pc = 0x1a30acu;
    // NOP
label_1a30b0:
    // 0x1a30b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a30b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a30b4:
    // 0x1a30b4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1a30b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1a30b8:
    // 0x1a30b8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1a30b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1a30bc:
    // 0x1a30bc: 0xc0660b2  jal         func_1982C8
label_1a30c0:
    if (ctx->pc == 0x1A30C0u) {
        ctx->pc = 0x1A30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30BCu;
        // 0x1a30c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A30C4u;
        goto label_1a30c4;
    }
    ctx->pc = 0x1A30BCu;
    SET_GPR_U32(ctx, 31, 0x1A30C4u);
    ctx->pc = 0x1A30C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A30BCu;
    // 0x1a30c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1A30BCu, 0x1A30C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A30C4u;
label_1a30c4:
    // 0x1a30c4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1a30c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a30c8:
    // 0x1a30c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a30c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a30cc:
    // 0x1a30cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a30ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a30d0:
    // 0x1a30d0: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1a30d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1a30d4:
    // 0x1a30d4: 0x40f809  jalr        $v0
label_1a30d8:
    if (ctx->pc == 0x1A30D8u) {
        ctx->pc = 0x1A30D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30D4u;
        // 0x1a30d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A30DCu;
        goto label_1a30dc;
    }
    ctx->pc = 0x1A30D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A30DCu);
        ctx->pc = 0x1A30D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30D4u;
        // 0x1a30d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A30D4u, 0x1A30DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A30DCu;
label_1a30dc:
    // 0x1a30dc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_1a30e0:
    if (ctx->pc == 0x1A30E0u) {
        ctx->pc = 0x1A30E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30DCu;
        // 0x1a30e0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A30E4u;
        goto label_1a30e4;
    }
    ctx->pc = 0x1A30DCu;
    {
        const bool branch_taken_0x1a30dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A30E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30DCu;
        // 0x1a30e0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a30dc) {
            ctx->pc = 0x1A30ECu;
            goto label_1a30ec;
        }
    }
    ctx->pc = 0x1A30E4u;
label_1a30e4:
    // 0x1a30e4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1a30e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a30e8:
    // 0x1a30e8: 0xddef0038  ld          $t7, 0x38($t7)
    ctx->pc = 0x1a30e8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 56)));
label_1a30ec:
    // 0x1a30ec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1a30ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a30f0:
    // 0x1a30f0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1a30f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1a30f4:
    // 0x1a30f4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1a30f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1a30f8:
    // 0x1a30f8: 0x3e00008  jr          $ra
label_1a30fc:
    if (ctx->pc == 0x1A30FCu) {
        ctx->pc = 0x1A30FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30F8u;
        // 0x1a30fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A3100u;
        goto label_fallthrough_0x1a30f8;
    }
    ctx->pc = 0x1A30F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A30FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A30F8u;
        // 0x1a30fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A30F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a30f8:
    ctx->pc = 0x1A3100u;
}
