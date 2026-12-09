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

// Function: sub_00251FE8
// Address: 0x251fe8 - 0x252358
void sub_00251FE8_0x251fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251FE8_0x251fe8");
#endif

    switch (ctx->pc) {
        case 0x252000u: goto label_252000;
        case 0x252040u: goto label_252040;
        case 0x252054u: goto label_252054;
        case 0x25206cu: goto label_25206c;
        case 0x25207cu: goto label_25207c;
        case 0x25208cu: goto label_25208c;
        case 0x25209cu: goto label_25209c;
        case 0x2520b0u: goto label_2520b0;
        case 0x2520b8u: goto label_2520b8;
        case 0x2520c0u: goto label_2520c0;
        case 0x2520d8u: goto label_2520d8;
        case 0x252118u: goto label_252118;
        case 0x25212cu: goto label_25212c;
        case 0x252144u: goto label_252144;
        case 0x252154u: goto label_252154;
        case 0x252164u: goto label_252164;
        case 0x252174u: goto label_252174;
        case 0x252188u: goto label_252188;
        case 0x252190u: goto label_252190;
        case 0x252198u: goto label_252198;
        case 0x2521b8u: goto label_2521b8;
        case 0x2521f8u: goto label_2521f8;
        case 0x25220cu: goto label_25220c;
        case 0x252224u: goto label_252224;
        case 0x252234u: goto label_252234;
        case 0x252244u: goto label_252244;
        case 0x252254u: goto label_252254;
        case 0x252268u: goto label_252268;
        case 0x252270u: goto label_252270;
        case 0x252278u: goto label_252278;
        case 0x252298u: goto label_252298;
        case 0x2522d8u: goto label_2522d8;
        case 0x2522ecu: goto label_2522ec;
        case 0x252304u: goto label_252304;
        case 0x252314u: goto label_252314;
        case 0x252324u: goto label_252324;
        case 0x252334u: goto label_252334;
        case 0x252348u: goto label_252348;
        case 0x252350u: goto label_252350;
        default: break;
    }

    ctx->pc = 0x251fe8u;

    // 0x251fe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251fec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x251fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x251ff0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x251ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x251ff4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x251ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x251ff8: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x251FF8u;
    SET_GPR_U32(ctx, 31, 0x252000u);
    ctx->pc = 0x251FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251FF8u;
    // 0x251ffc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x251FF8u, 0x252000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252000u;
label_252000:
    // 0x252000: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x252000u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x252004: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x252004u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x252008: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x252008u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x25200c: 0x25ef9ed0  addiu       $t7, $t7, -0x6130
    ctx->pc = 0x25200cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942416));
    // 0x252010: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x252010u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x252014: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x252014u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x252018: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x252018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25201c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25201cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252020: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x252020u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x252024: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x252024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
    // 0x252028: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x252028u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x25202c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25202cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252030: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x252030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x252034: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x252034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x252038: 0xc07c350  jal         func_1F0D40
    ctx->pc = 0x252038u;
    SET_GPR_U32(ctx, 31, 0x252040u);
    ctx->pc = 0x25203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252038u;
    // 0x25203c: 0xae0c0014  sw          $t4, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0D40u, 0x252038u, 0x252040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252040u;
label_252040:
    // 0x252040: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x252040u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252044: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x252044u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x252048: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25204c: 0x3e00008  jr          $ra
    ctx->pc = 0x25204Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25204Cu;
        // 0x252050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25204Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252054u;
label_252054:
    // 0x252054: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x252054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x252058: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25205c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25205cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252060: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x252060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x252064: 0xc093508  jal         func_24D420
    ctx->pc = 0x252064u;
    SET_GPR_U32(ctx, 31, 0x25206Cu);
    ctx->pc = 0x252068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252064u;
    // 0x252068: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252064u, 0x25206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25206Cu;
label_25206c:
    // 0x25206c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x25206cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x252070: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252074: 0xc093508  jal         func_24D420
    ctx->pc = 0x252074u;
    SET_GPR_U32(ctx, 31, 0x25207Cu);
    ctx->pc = 0x252078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252074u;
    // 0x252078: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252074u, 0x25207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25207Cu;
label_25207c:
    // 0x25207c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x25207cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x252080: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252084: 0xc093508  jal         func_24D420
    ctx->pc = 0x252084u;
    SET_GPR_U32(ctx, 31, 0x25208Cu);
    ctx->pc = 0x252088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252084u;
    // 0x252088: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252084u, 0x25208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25208Cu;
label_25208c:
    // 0x25208c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x25208cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x252090: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252094: 0xc093508  jal         func_24D420
    ctx->pc = 0x252094u;
    SET_GPR_U32(ctx, 31, 0x25209Cu);
    ctx->pc = 0x252098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252094u;
    // 0x252098: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x252094u, 0x25209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25209Cu;
label_25209c:
    // 0x25209c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25209Cu;
    {
        const bool branch_taken_0x25209c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25209c) {
            ctx->pc = 0x2520B0u;
            goto label_2520b0;
        }
    }
    ctx->pc = 0x2520A4u;
    // 0x2520a4: 0x0  nop
    ctx->pc = 0x2520a4u;
    // NOP
    // 0x2520a8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x2520A8u;
    SET_GPR_U32(ctx, 31, 0x2520B0u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x2520A8u, 0x2520B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520B0u;
label_2520b0:
    // 0x2520b0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2520B0u;
    SET_GPR_U32(ctx, 31, 0x2520B8u);
    ctx->pc = 0x2520B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2520B0u;
    // 0x2520b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2520B0u, 0x2520B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520B8u;
label_2520b8:
    // 0x2520b8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2520B8u;
    SET_GPR_U32(ctx, 31, 0x2520C0u);
    ctx->pc = 0x2520BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2520B8u;
    // 0x2520bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2520B8u, 0x2520C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520C0u;
label_2520c0:
    // 0x2520c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2520c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2520c4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2520c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2520c8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2520c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2520cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2520ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2520d0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x2520D0u;
    SET_GPR_U32(ctx, 31, 0x2520D8u);
    ctx->pc = 0x2520D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2520D0u;
    // 0x2520d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x2520D0u, 0x2520D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520D8u;
label_2520d8:
    // 0x2520d8: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2520d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x2520dc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2520dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2520e0: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x2520e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x2520e4: 0x25ef9ed0  addiu       $t7, $t7, -0x6130
    ctx->pc = 0x2520e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942416));
    // 0x2520e8: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x2520e8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x2520ec: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x2520ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x2520f0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2520f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2520f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2520f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2520f8: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2520f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2520fc: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x2520fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
    // 0x252100: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x252100u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x252104: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252108: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x252108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x25210c: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x25210cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x252110: 0xc07c350  jal         func_1F0D40
    ctx->pc = 0x252110u;
    SET_GPR_U32(ctx, 31, 0x252118u);
    ctx->pc = 0x252114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252110u;
    // 0x252114: 0xae0c0014  sw          $t4, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0D40u, 0x252110u, 0x252118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252118u;
label_252118:
    // 0x252118: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x252118u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25211c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25211cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x252120: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252124: 0x3e00008  jr          $ra
    ctx->pc = 0x252124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252124u;
        // 0x252128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25212Cu;
label_25212c:
    // 0x25212c: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x25212cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x252130: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x252130u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252134: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252138: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x252138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x25213c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25213Cu;
    SET_GPR_U32(ctx, 31, 0x252144u);
    ctx->pc = 0x252140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25213Cu;
    // 0x252140: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25213Cu, 0x252144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252144u;
label_252144:
    // 0x252144: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x252144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x252148: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25214c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25214Cu;
    SET_GPR_U32(ctx, 31, 0x252154u);
    ctx->pc = 0x252150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25214Cu;
    // 0x252150: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25214Cu, 0x252154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252154u;
label_252154:
    // 0x252154: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x252154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x252158: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25215c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25215Cu;
    SET_GPR_U32(ctx, 31, 0x252164u);
    ctx->pc = 0x252160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25215Cu;
    // 0x252160: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25215Cu, 0x252164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252164u;
label_252164:
    // 0x252164: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x252164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x252168: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25216c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25216Cu;
    SET_GPR_U32(ctx, 31, 0x252174u);
    ctx->pc = 0x252170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25216Cu;
    // 0x252170: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25216Cu, 0x252174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252174u;
label_252174:
    // 0x252174: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x252174u;
    {
        const bool branch_taken_0x252174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x252174) {
            ctx->pc = 0x252188u;
            goto label_252188;
        }
    }
    ctx->pc = 0x25217Cu;
    // 0x25217c: 0x0  nop
    ctx->pc = 0x25217cu;
    // NOP
    // 0x252180: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x252180u;
    SET_GPR_U32(ctx, 31, 0x252188u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x252180u, 0x252188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252188u;
label_252188:
    // 0x252188: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x252188u;
    SET_GPR_U32(ctx, 31, 0x252190u);
    ctx->pc = 0x25218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252188u;
    // 0x25218c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x252188u, 0x252190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252190u;
label_252190:
    // 0x252190: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252190u;
    SET_GPR_U32(ctx, 31, 0x252198u);
    ctx->pc = 0x252194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252190u;
    // 0x252194: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252190u, 0x252198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252198u;
label_252198:
    // 0x252198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x252198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25219c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25219cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2521a0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2521a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2521a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2521a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2521a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2521a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2521ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2521acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2521b0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x2521B0u;
    SET_GPR_U32(ctx, 31, 0x2521B8u);
    ctx->pc = 0x2521B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2521B0u;
    // 0x2521b4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x2521B0u, 0x2521B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2521B8u;
label_2521b8:
    // 0x2521b8: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2521b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x2521bc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2521bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2521c0: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x2521c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x2521c4: 0x25ef9ed0  addiu       $t7, $t7, -0x6130
    ctx->pc = 0x2521c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942416));
    // 0x2521c8: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x2521c8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x2521cc: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x2521ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x2521d0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2521d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2521d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2521d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2521d8: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2521d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2521dc: 0xae2c0018  sw          $t4, 0x18($s1)
    ctx->pc = 0x2521dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 12));
    // 0x2521e0: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x2521e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x2521e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2521e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2521e8: 0xae2c000c  sw          $t4, 0xC($s1)
    ctx->pc = 0x2521e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 12));
    // 0x2521ec: 0xae2c0010  sw          $t4, 0x10($s1)
    ctx->pc = 0x2521ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 12));
    // 0x2521f0: 0xc07c350  jal         func_1F0D40
    ctx->pc = 0x2521F0u;
    SET_GPR_U32(ctx, 31, 0x2521F8u);
    ctx->pc = 0x2521F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2521F0u;
    // 0x2521f4: 0xae2c0014  sw          $t4, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0D40u, 0x2521F0u, 0x2521F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2521F8u;
label_2521f8:
    // 0x2521f8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2521f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2521fc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2521fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x252200: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252204: 0x3e00008  jr          $ra
    ctx->pc = 0x252204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252204u;
        // 0x252208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25220Cu;
label_25220c:
    // 0x25220c: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x25220cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x252210: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x252210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252218: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x252218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x25221c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25221Cu;
    SET_GPR_U32(ctx, 31, 0x252224u);
    ctx->pc = 0x252220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25221Cu;
    // 0x252220: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25221Cu, 0x252224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252224u;
label_252224:
    // 0x252224: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x252224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x252228: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25222c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25222Cu;
    SET_GPR_U32(ctx, 31, 0x252234u);
    ctx->pc = 0x252230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25222Cu;
    // 0x252230: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25222Cu, 0x252234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252234u;
label_252234:
    // 0x252234: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x252234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x252238: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25223c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25223Cu;
    SET_GPR_U32(ctx, 31, 0x252244u);
    ctx->pc = 0x252240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25223Cu;
    // 0x252240: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25223Cu, 0x252244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252244u;
label_252244:
    // 0x252244: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x252244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x252248: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25224c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25224Cu;
    SET_GPR_U32(ctx, 31, 0x252254u);
    ctx->pc = 0x252250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25224Cu;
    // 0x252250: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25224Cu, 0x252254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252254u;
label_252254:
    // 0x252254: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x252254u;
    {
        const bool branch_taken_0x252254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x252254) {
            ctx->pc = 0x252268u;
            goto label_252268;
        }
    }
    ctx->pc = 0x25225Cu;
    // 0x25225c: 0x0  nop
    ctx->pc = 0x25225cu;
    // NOP
    // 0x252260: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x252260u;
    SET_GPR_U32(ctx, 31, 0x252268u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x252260u, 0x252268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252268u;
label_252268:
    // 0x252268: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x252268u;
    SET_GPR_U32(ctx, 31, 0x252270u);
    ctx->pc = 0x25226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252268u;
    // 0x25226c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x252268u, 0x252270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252270u;
label_252270:
    // 0x252270: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252270u;
    SET_GPR_U32(ctx, 31, 0x252278u);
    ctx->pc = 0x252274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252270u;
    // 0x252274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252270u, 0x252278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252278u;
label_252278:
    // 0x252278: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x252278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25227c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25227cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x252280: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x252280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x252284: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x252284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252288: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x252288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25228c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25228cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252290: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x252290u;
    SET_GPR_U32(ctx, 31, 0x252298u);
    ctx->pc = 0x252294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252290u;
    // 0x252294: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x252290u, 0x252298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252298u;
label_252298:
    // 0x252298: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x252298u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x25229c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25229cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2522a0: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x2522a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x2522a4: 0x25ef9ed0  addiu       $t7, $t7, -0x6130
    ctx->pc = 0x2522a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942416));
    // 0x2522a8: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x2522a8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x2522ac: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x2522acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x2522b0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2522b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2522b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2522b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2522b8: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x2522b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x2522bc: 0xae2c0018  sw          $t4, 0x18($s1)
    ctx->pc = 0x2522bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 12));
    // 0x2522c0: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x2522c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x2522c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2522c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2522c8: 0xae2c000c  sw          $t4, 0xC($s1)
    ctx->pc = 0x2522c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 12));
    // 0x2522cc: 0xae2c0010  sw          $t4, 0x10($s1)
    ctx->pc = 0x2522ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 12));
    // 0x2522d0: 0xc07c350  jal         func_1F0D40
    ctx->pc = 0x2522D0u;
    SET_GPR_U32(ctx, 31, 0x2522D8u);
    ctx->pc = 0x2522D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2522D0u;
    // 0x2522d4: 0xae2c0014  sw          $t4, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0D40u, 0x2522D0u, 0x2522D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2522D8u;
label_2522d8:
    // 0x2522d8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2522d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2522dc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2522dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2522e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2522e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2522e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2522E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2522E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2522E4u;
        // 0x2522e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2522E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2522ECu;
label_2522ec:
    // 0x2522ec: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x2522ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2522f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2522f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2522f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2522f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2522f8: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x2522f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x2522fc: 0xc093508  jal         func_24D420
    ctx->pc = 0x2522FCu;
    SET_GPR_U32(ctx, 31, 0x252304u);
    ctx->pc = 0x252300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2522FCu;
    // 0x252300: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2522FCu, 0x252304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252304u;
label_252304:
    // 0x252304: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x252304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x252308: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25230c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25230Cu;
    SET_GPR_U32(ctx, 31, 0x252314u);
    ctx->pc = 0x252310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25230Cu;
    // 0x252310: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25230Cu, 0x252314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252314u;
label_252314:
    // 0x252314: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x252314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x252318: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25231c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25231Cu;
    SET_GPR_U32(ctx, 31, 0x252324u);
    ctx->pc = 0x252320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25231Cu;
    // 0x252320: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25231Cu, 0x252324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252324u;
label_252324:
    // 0x252324: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x252324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x252328: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25232c: 0xc093508  jal         func_24D420
    ctx->pc = 0x25232Cu;
    SET_GPR_U32(ctx, 31, 0x252334u);
    ctx->pc = 0x252330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25232Cu;
    // 0x252330: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25232Cu, 0x252334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252334u;
label_252334:
    // 0x252334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x252334u;
    {
        const bool branch_taken_0x252334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x252334) {
            ctx->pc = 0x252348u;
            goto label_252348;
        }
    }
    ctx->pc = 0x25233Cu;
    // 0x25233c: 0x0  nop
    ctx->pc = 0x25233cu;
    // NOP
    // 0x252340: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x252340u;
    SET_GPR_U32(ctx, 31, 0x252348u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x252340u, 0x252348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252348u;
label_252348:
    // 0x252348: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x252348u;
    SET_GPR_U32(ctx, 31, 0x252350u);
    ctx->pc = 0x25234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252348u;
    // 0x25234c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x252348u, 0x252350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252350u;
label_252350:
    // 0x252350: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x252350u;
    SET_GPR_U32(ctx, 31, 0x252358u);
    ctx->pc = 0x252354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252350u;
    // 0x252354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x252350u, 0x252358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252358u;
}
