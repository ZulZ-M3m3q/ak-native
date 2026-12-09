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

// Function: sub_00254CE0
// Address: 0x254ce0 - 0x254ff0
void sub_00254CE0_0x254ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254CE0_0x254ce0");
#endif

    switch (ctx->pc) {
        case 0x254cf8u: goto label_254cf8;
        case 0x254d34u: goto label_254d34;
        case 0x254d48u: goto label_254d48;
        case 0x254d60u: goto label_254d60;
        case 0x254d70u: goto label_254d70;
        case 0x254d80u: goto label_254d80;
        case 0x254d88u: goto label_254d88;
        case 0x254d90u: goto label_254d90;
        case 0x254d98u: goto label_254d98;
        case 0x254da0u: goto label_254da0;
        case 0x254db8u: goto label_254db8;
        case 0x254df4u: goto label_254df4;
        case 0x254e08u: goto label_254e08;
        case 0x254e20u: goto label_254e20;
        case 0x254e30u: goto label_254e30;
        case 0x254e40u: goto label_254e40;
        case 0x254e48u: goto label_254e48;
        case 0x254e50u: goto label_254e50;
        case 0x254e58u: goto label_254e58;
        case 0x254e60u: goto label_254e60;
        case 0x254e80u: goto label_254e80;
        case 0x254ebcu: goto label_254ebc;
        case 0x254ed0u: goto label_254ed0;
        case 0x254ee8u: goto label_254ee8;
        case 0x254ef8u: goto label_254ef8;
        case 0x254f08u: goto label_254f08;
        case 0x254f10u: goto label_254f10;
        case 0x254f18u: goto label_254f18;
        case 0x254f20u: goto label_254f20;
        case 0x254f28u: goto label_254f28;
        case 0x254f48u: goto label_254f48;
        case 0x254f84u: goto label_254f84;
        case 0x254f98u: goto label_254f98;
        case 0x254fb0u: goto label_254fb0;
        case 0x254fc0u: goto label_254fc0;
        case 0x254fd0u: goto label_254fd0;
        case 0x254fd8u: goto label_254fd8;
        case 0x254fe0u: goto label_254fe0;
        case 0x254fe8u: goto label_254fe8;
        default: break;
    }

    ctx->pc = 0x254ce0u;

    // 0x254ce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x254ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x254ce4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x254ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x254ce8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x254ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x254cec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254cf0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x254CF0u;
    SET_GPR_U32(ctx, 31, 0x254CF8u);
    ctx->pc = 0x254CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254CF0u;
    // 0x254cf4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x254CF0u, 0x254CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CF8u;
label_254cf8:
    // 0x254cf8: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x254cf8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x254cfc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x254cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x254d00: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x254d00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x254d04: 0x25ef9f38  addiu       $t7, $t7, -0x60C8
    ctx->pc = 0x254d04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942520));
    // 0x254d08: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x254d08u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x254d0c: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x254d0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x254d10: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x254d10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x254d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d18: 0x25ad0003  addiu       $t5, $t5, 0x3
    ctx->pc = 0x254d18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
    // 0x254d1c: 0xae0c0014  sw          $t4, 0x14($s0)
    ctx->pc = 0x254d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    // 0x254d20: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x254d20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x254d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d28: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x254d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x254d2c: 0xc07c46c  jal         func_1F11B0
    ctx->pc = 0x254D2Cu;
    SET_GPR_U32(ctx, 31, 0x254D34u);
    ctx->pc = 0x254D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D2Cu;
    // 0x254d30: 0xae0c0010  sw          $t4, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F11B0u, 0x254D2Cu, 0x254D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D34u;
label_254d34:
    // 0x254d34: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x254d34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254d38: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x254d38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x254d3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254d40: 0x3e00008  jr          $ra
    ctx->pc = 0x254D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254D40u;
        // 0x254d44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254D48u;
label_254d48:
    // 0x254d48: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x254d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x254d4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x254d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d54: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x254d54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x254d58: 0xc093508  jal         func_24D420
    ctx->pc = 0x254D58u;
    SET_GPR_U32(ctx, 31, 0x254D60u);
    ctx->pc = 0x254D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D58u;
    // 0x254d5c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254D58u, 0x254D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D60u;
label_254d60:
    // 0x254d60: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x254d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x254d64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d68: 0xc093508  jal         func_24D420
    ctx->pc = 0x254D68u;
    SET_GPR_U32(ctx, 31, 0x254D70u);
    ctx->pc = 0x254D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D68u;
    // 0x254d6c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254D68u, 0x254D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D70u;
label_254d70:
    // 0x254d70: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x254d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x254d74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d78: 0xc093508  jal         func_24D420
    ctx->pc = 0x254D78u;
    SET_GPR_U32(ctx, 31, 0x254D80u);
    ctx->pc = 0x254D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D78u;
    // 0x254d7c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254D78u, 0x254D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D80u;
label_254d80:
    // 0x254d80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x254D80u;
    {
        const bool branch_taken_0x254d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254d80) {
            ctx->pc = 0x254D90u;
            goto label_254d90;
        }
    }
    ctx->pc = 0x254D88u;
label_254d88:
    // 0x254d88: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x254D88u;
    SET_GPR_U32(ctx, 31, 0x254D90u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x254D88u, 0x254D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D90u;
label_254d90:
    // 0x254d90: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x254D90u;
    SET_GPR_U32(ctx, 31, 0x254D98u);
    ctx->pc = 0x254D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D90u;
    // 0x254d94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x254D90u, 0x254D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D98u;
label_254d98:
    // 0x254d98: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x254D98u;
    SET_GPR_U32(ctx, 31, 0x254DA0u);
    ctx->pc = 0x254D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D98u;
    // 0x254d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x254D98u, 0x254DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DA0u;
label_254da0:
    // 0x254da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x254da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x254da4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x254da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x254da8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x254da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x254dac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254db0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x254DB0u;
    SET_GPR_U32(ctx, 31, 0x254DB8u);
    ctx->pc = 0x254DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254DB0u;
    // 0x254db4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x254DB0u, 0x254DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DB8u;
label_254db8:
    // 0x254db8: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x254db8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x254dbc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x254dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x254dc0: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x254dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x254dc4: 0x25ef9f38  addiu       $t7, $t7, -0x60C8
    ctx->pc = 0x254dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942520));
    // 0x254dc8: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x254dc8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x254dcc: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x254dccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x254dd0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x254dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x254dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254dd8: 0x25ad0003  addiu       $t5, $t5, 0x3
    ctx->pc = 0x254dd8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
    // 0x254ddc: 0xae0c0014  sw          $t4, 0x14($s0)
    ctx->pc = 0x254ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    // 0x254de0: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x254de0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x254de4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254de8: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x254de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x254dec: 0xc07c46c  jal         func_1F11B0
    ctx->pc = 0x254DECu;
    SET_GPR_U32(ctx, 31, 0x254DF4u);
    ctx->pc = 0x254DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254DECu;
    // 0x254df0: 0xae0c0010  sw          $t4, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F11B0u, 0x254DECu, 0x254DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DF4u;
label_254df4:
    // 0x254df4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x254df4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254df8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x254df8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x254dfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254e00: 0x3e00008  jr          $ra
    ctx->pc = 0x254E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254E00u;
        // 0x254e04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254E08u;
label_254e08:
    // 0x254e08: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x254e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x254e0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x254e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254e10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254e14: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x254e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x254e18: 0xc093508  jal         func_24D420
    ctx->pc = 0x254E18u;
    SET_GPR_U32(ctx, 31, 0x254E20u);
    ctx->pc = 0x254E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E18u;
    // 0x254e1c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254E18u, 0x254E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E20u;
label_254e20:
    // 0x254e20: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x254e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x254e24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254e28: 0xc093508  jal         func_24D420
    ctx->pc = 0x254E28u;
    SET_GPR_U32(ctx, 31, 0x254E30u);
    ctx->pc = 0x254E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E28u;
    // 0x254e2c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254E28u, 0x254E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E30u;
label_254e30:
    // 0x254e30: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x254e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x254e34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254e38: 0xc093508  jal         func_24D420
    ctx->pc = 0x254E38u;
    SET_GPR_U32(ctx, 31, 0x254E40u);
    ctx->pc = 0x254E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E38u;
    // 0x254e3c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254E38u, 0x254E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E40u;
label_254e40:
    // 0x254e40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x254E40u;
    {
        const bool branch_taken_0x254e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254e40) {
            ctx->pc = 0x254E50u;
            goto label_254e50;
        }
    }
    ctx->pc = 0x254E48u;
label_254e48:
    // 0x254e48: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x254E48u;
    SET_GPR_U32(ctx, 31, 0x254E50u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x254E48u, 0x254E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E50u;
label_254e50:
    // 0x254e50: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x254E50u;
    SET_GPR_U32(ctx, 31, 0x254E58u);
    ctx->pc = 0x254E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E50u;
    // 0x254e54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x254E50u, 0x254E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E58u;
label_254e58:
    // 0x254e58: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x254E58u;
    SET_GPR_U32(ctx, 31, 0x254E60u);
    ctx->pc = 0x254E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E58u;
    // 0x254e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x254E58u, 0x254E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E60u;
label_254e60:
    // 0x254e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x254e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x254e64: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x254e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x254e68: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x254e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x254e6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x254e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254e70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254e74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x254e74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254e78: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x254E78u;
    SET_GPR_U32(ctx, 31, 0x254E80u);
    ctx->pc = 0x254E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E78u;
    // 0x254e7c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x254E78u, 0x254E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E80u;
label_254e80:
    // 0x254e80: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x254e80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x254e84: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x254e84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x254e88: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x254e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x254e8c: 0x25ef9f38  addiu       $t7, $t7, -0x60C8
    ctx->pc = 0x254e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942520));
    // 0x254e90: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x254e90u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x254e94: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x254e94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x254e98: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x254e98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x254e9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x254e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254ea0: 0x25ad0003  addiu       $t5, $t5, 0x3
    ctx->pc = 0x254ea0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
    // 0x254ea4: 0xae2c0014  sw          $t4, 0x14($s1)
    ctx->pc = 0x254ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 12));
    // 0x254ea8: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x254ea8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x254eac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x254eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254eb0: 0xae2c000c  sw          $t4, 0xC($s1)
    ctx->pc = 0x254eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 12));
    // 0x254eb4: 0xc07c46c  jal         func_1F11B0
    ctx->pc = 0x254EB4u;
    SET_GPR_U32(ctx, 31, 0x254EBCu);
    ctx->pc = 0x254EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254EB4u;
    // 0x254eb8: 0xae2c0010  sw          $t4, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F11B0u, 0x254EB4u, 0x254EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254EBCu;
label_254ebc:
    // 0x254ebc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x254ebcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254ec0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x254ec0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x254ec4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x254EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254EC8u;
        // 0x254ecc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254ED0u;
label_254ed0:
    // 0x254ed0: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x254ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x254ed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254ed8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254edc: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x254edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x254ee0: 0xc093508  jal         func_24D420
    ctx->pc = 0x254EE0u;
    SET_GPR_U32(ctx, 31, 0x254EE8u);
    ctx->pc = 0x254EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254EE0u;
    // 0x254ee4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254EE0u, 0x254EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254EE8u;
label_254ee8:
    // 0x254ee8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x254ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x254eec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254ef0: 0xc093508  jal         func_24D420
    ctx->pc = 0x254EF0u;
    SET_GPR_U32(ctx, 31, 0x254EF8u);
    ctx->pc = 0x254EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254EF0u;
    // 0x254ef4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254EF0u, 0x254EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254EF8u;
label_254ef8:
    // 0x254ef8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x254ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x254efc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254f00: 0xc093508  jal         func_24D420
    ctx->pc = 0x254F00u;
    SET_GPR_U32(ctx, 31, 0x254F08u);
    ctx->pc = 0x254F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F00u;
    // 0x254f04: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254F00u, 0x254F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F08u;
label_254f08:
    // 0x254f08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x254F08u;
    {
        const bool branch_taken_0x254f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254f08) {
            ctx->pc = 0x254F18u;
            goto label_254f18;
        }
    }
    ctx->pc = 0x254F10u;
label_254f10:
    // 0x254f10: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x254F10u;
    SET_GPR_U32(ctx, 31, 0x254F18u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x254F10u, 0x254F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F18u;
label_254f18:
    // 0x254f18: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x254F18u;
    SET_GPR_U32(ctx, 31, 0x254F20u);
    ctx->pc = 0x254F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F18u;
    // 0x254f1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x254F18u, 0x254F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F20u;
label_254f20:
    // 0x254f20: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x254F20u;
    SET_GPR_U32(ctx, 31, 0x254F28u);
    ctx->pc = 0x254F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F20u;
    // 0x254f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x254F20u, 0x254F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F28u;
label_254f28:
    // 0x254f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x254f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x254f2c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x254f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x254f30: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x254f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x254f34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x254f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254f38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254f3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x254f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254f40: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x254F40u;
    SET_GPR_U32(ctx, 31, 0x254F48u);
    ctx->pc = 0x254F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F40u;
    // 0x254f44: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x254F40u, 0x254F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F48u;
label_254f48:
    // 0x254f48: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x254f48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x254f4c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x254f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x254f50: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x254f50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x254f54: 0x25ef9f38  addiu       $t7, $t7, -0x60C8
    ctx->pc = 0x254f54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942520));
    // 0x254f58: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x254f58u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x254f5c: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x254f5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x254f60: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x254f60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x254f64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x254f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254f68: 0x25ad0003  addiu       $t5, $t5, 0x3
    ctx->pc = 0x254f68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
    // 0x254f6c: 0xae2c0014  sw          $t4, 0x14($s1)
    ctx->pc = 0x254f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 12));
    // 0x254f70: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x254f70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x254f74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x254f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254f78: 0xae2c000c  sw          $t4, 0xC($s1)
    ctx->pc = 0x254f78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 12));
    // 0x254f7c: 0xc07c46c  jal         func_1F11B0
    ctx->pc = 0x254F7Cu;
    SET_GPR_U32(ctx, 31, 0x254F84u);
    ctx->pc = 0x254F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254F7Cu;
    // 0x254f80: 0xae2c0010  sw          $t4, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F11B0u, 0x254F7Cu, 0x254F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254F84u;
label_254f84:
    // 0x254f84: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x254f84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254f88: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x254f88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x254f8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254f90: 0x3e00008  jr          $ra
    ctx->pc = 0x254F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254F90u;
        // 0x254f94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254F98u;
label_254f98:
    // 0x254f98: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x254f98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x254f9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fa0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fa4: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x254fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x254fa8: 0xc093508  jal         func_24D420
    ctx->pc = 0x254FA8u;
    SET_GPR_U32(ctx, 31, 0x254FB0u);
    ctx->pc = 0x254FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FA8u;
    // 0x254fac: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254FA8u, 0x254FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FB0u;
label_254fb0:
    // 0x254fb0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x254fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x254fb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fb8: 0xc093508  jal         func_24D420
    ctx->pc = 0x254FB8u;
    SET_GPR_U32(ctx, 31, 0x254FC0u);
    ctx->pc = 0x254FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FB8u;
    // 0x254fbc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254FB8u, 0x254FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FC0u;
label_254fc0:
    // 0x254fc0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x254fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x254fc4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x254fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fc8: 0xc093508  jal         func_24D420
    ctx->pc = 0x254FC8u;
    SET_GPR_U32(ctx, 31, 0x254FD0u);
    ctx->pc = 0x254FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FC8u;
    // 0x254fcc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x254FC8u, 0x254FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FD0u;
label_254fd0:
    // 0x254fd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x254FD0u;
    {
        const bool branch_taken_0x254fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x254fd0) {
            ctx->pc = 0x254FE0u;
            goto label_254fe0;
        }
    }
    ctx->pc = 0x254FD8u;
label_254fd8:
    // 0x254fd8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x254FD8u;
    SET_GPR_U32(ctx, 31, 0x254FE0u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x254FD8u, 0x254FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FE0u;
label_254fe0:
    // 0x254fe0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x254FE0u;
    SET_GPR_U32(ctx, 31, 0x254FE8u);
    ctx->pc = 0x254FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FE0u;
    // 0x254fe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x254FE0u, 0x254FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FE8u;
label_254fe8:
    // 0x254fe8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x254FE8u;
    SET_GPR_U32(ctx, 31, 0x254FF0u);
    ctx->pc = 0x254FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FE8u;
    // 0x254fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x254FE8u, 0x254FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FF0u;
}
