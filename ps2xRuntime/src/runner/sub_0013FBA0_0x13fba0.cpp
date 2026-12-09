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

// Function: sub_0013FBA0
// Address: 0x13fba0 - 0x13fc70
void sub_0013FBA0_0x13fba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FBA0_0x13fba0");
#endif

    switch (ctx->pc) {
        case 0x13fbd4u: goto label_13fbd4;
        case 0x13fbecu: goto label_13fbec;
        case 0x13fbfcu: goto label_13fbfc;
        case 0x13fc1cu: goto label_13fc1c;
        case 0x13fc40u: goto label_13fc40;
        case 0x13fc50u: goto label_13fc50;
        case 0x13fc68u: goto label_13fc68;
        default: break;
    }

    ctx->pc = 0x13fba0u;

    // 0x13fba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13fba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13fba4: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13fba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fba8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13fba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13fbac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13fbacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13fbb0: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x13FBB0u;
    {
        const bool branch_taken_0x13fbb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FBB0u;
        // 0x13fbb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fbb0) {
            ctx->pc = 0x13FC30u;
            goto label_13fc30;
        }
    }
    ctx->pc = 0x13FBB8u;
    // 0x13fbb8: 0x91ef0048  lbu         $t7, 0x48($t7)
    ctx->pc = 0x13fbb8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x13fbbc: 0x55e0001d  bnel        $t7, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x13FBBCu;
    {
        const bool branch_taken_0x13fbbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13fbbc) {
            ctx->pc = 0x13FBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13FBBCu;
            // 0x13fbc0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FC34u;
            goto label_13fc34;
        }
    }
    ctx->pc = 0x13FBC4u;
    // 0x13fbc4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13fbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fbc8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13fbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13fbcc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13FBCCu;
    SET_GPR_U32(ctx, 31, 0x13FBD4u);
    ctx->pc = 0x13FBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FBCCu;
    // 0x13fbd0: 0x2484f858  addiu       $a0, $a0, -0x7A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13FBCCu, 0x13FBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FBD4u;
label_13fbd4:
    // 0x13fbd4: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13fbd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fbd8: 0x8dee0180  lw          $t6, 0x180($t7)
    ctx->pc = 0x13fbd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 384)));
    // 0x13fbdc: 0x15c00014  bnez        $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x13FBDCu;
    {
        const bool branch_taken_0x13fbdc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FBDCu;
        // 0x13fbe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fbdc) {
            ctx->pc = 0x13FC30u;
            goto label_13fc30;
        }
    }
    ctx->pc = 0x13FBE4u;
    // 0x13fbe4: 0xc0500da  jal         func_140368
    ctx->pc = 0x13FBE4u;
    SET_GPR_U32(ctx, 31, 0x13FBECu);
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x13FBE4u, 0x13FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FBECu;
label_13fbec:
    // 0x13fbec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13fbecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fbf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13fbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13fbf4: 0xc06078a  jal         func_181E28
    ctx->pc = 0x13FBF4u;
    SET_GPR_U32(ctx, 31, 0x13FBFCu);
    ctx->pc = 0x13FBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FBF4u;
    // 0x13fbf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181E28u, 0x13FBF4u, 0x13FBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FBFCu;
label_13fbfc:
    // 0x13fbfc: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x13fbfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x13fc00: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13fc00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13fc04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13fc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fc08: 0x35ef000a  ori         $t7, $t7, 0xA
    ctx->pc = 0x13fc08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10);
    // 0x13fc0c: 0x144f0003  bne         $v0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x13FC0Cu;
    {
        const bool branch_taken_0x13fc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x13FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FC0Cu;
        // 0x13fc10: 0x2484f868  addiu       $a0, $a0, -0x798 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fc0c) {
            ctx->pc = 0x13FC1Cu;
            goto label_13fc1c;
        }
    }
    ctx->pc = 0x13FC14u;
    // 0x13fc14: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13FC14u;
    SET_GPR_U32(ctx, 31, 0x13FC1Cu);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13FC14u, 0x13FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FC1Cu;
label_13fc1c:
    // 0x13fc1c: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13fc1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fc20: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13fc20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13fc24: 0xadcf0180  sw          $t7, 0x180($t6)
    ctx->pc = 0x13fc24u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 384), GPR_U32(ctx, 15));
    // 0x13fc28: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13fc28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fc2c: 0xada00190  sw          $zero, 0x190($t5)
    ctx->pc = 0x13fc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 400), GPR_U32(ctx, 0));
label_13fc30:
    // 0x13fc30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13fc30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13fc34:
    // 0x13fc34: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13fc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13fc38: 0x3e00008  jr          $ra
    ctx->pc = 0x13FC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FC38u;
        // 0x13fc3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FC40u;
label_13fc40:
    // 0x13fc40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13fc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13fc44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13fc44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13fc48: 0xc060804  jal         func_182010
    ctx->pc = 0x13FC48u;
    SET_GPR_U32(ctx, 31, 0x13FC50u);
    ctx->pc = 0x13FC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FC48u;
    // 0x13fc4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182010u, 0x13FC48u, 0x13FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FC50u;
label_13fc50:
    // 0x13fc50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13FC50u;
    {
        const bool branch_taken_0x13fc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FC50u;
        // 0x13fc54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fc50) {
            ctx->pc = 0x13FC68u;
            goto label_13fc68;
        }
    }
    ctx->pc = 0x13FC58u;
    // 0x13fc58: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13fc58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13fc5c: 0x2484f880  addiu       $a0, $a0, -0x780
    ctx->pc = 0x13fc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965376));
    // 0x13fc60: 0x80594ae  j           func_1652B8
    ctx->pc = 0x13FC60u;
    ctx->pc = 0x13FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FC60u;
    // 0x13fc64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x13FC68u;
label_13fc68:
    // 0x13fc68: 0x3e00008  jr          $ra
    ctx->pc = 0x13FC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FC68u;
        // 0x13fc6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FC70u;
}
