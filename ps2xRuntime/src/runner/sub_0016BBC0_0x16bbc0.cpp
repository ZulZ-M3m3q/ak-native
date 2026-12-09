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

// Function: sub_0016BBC0
// Address: 0x16bbc0 - 0x16bc88
void sub_0016BBC0_0x16bbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BBC0_0x16bbc0");
#endif

    switch (ctx->pc) {
        case 0x16bbc0u: goto label_16bbc0;
        case 0x16bbc4u: goto label_16bbc4;
        case 0x16bbc8u: goto label_16bbc8;
        case 0x16bbccu: goto label_16bbcc;
        case 0x16bbd0u: goto label_16bbd0;
        case 0x16bbd4u: goto label_16bbd4;
        case 0x16bbd8u: goto label_16bbd8;
        case 0x16bbdcu: goto label_16bbdc;
        case 0x16bbe0u: goto label_16bbe0;
        case 0x16bbe4u: goto label_16bbe4;
        case 0x16bbe8u: goto label_16bbe8;
        case 0x16bbecu: goto label_16bbec;
        case 0x16bbf0u: goto label_16bbf0;
        case 0x16bbf4u: goto label_16bbf4;
        case 0x16bbf8u: goto label_16bbf8;
        case 0x16bbfcu: goto label_16bbfc;
        case 0x16bc00u: goto label_16bc00;
        case 0x16bc04u: goto label_16bc04;
        case 0x16bc08u: goto label_16bc08;
        case 0x16bc0cu: goto label_16bc0c;
        case 0x16bc10u: goto label_16bc10;
        case 0x16bc14u: goto label_16bc14;
        case 0x16bc18u: goto label_16bc18;
        case 0x16bc1cu: goto label_16bc1c;
        case 0x16bc20u: goto label_16bc20;
        case 0x16bc24u: goto label_16bc24;
        case 0x16bc28u: goto label_16bc28;
        case 0x16bc2cu: goto label_16bc2c;
        case 0x16bc30u: goto label_16bc30;
        case 0x16bc34u: goto label_16bc34;
        case 0x16bc38u: goto label_16bc38;
        case 0x16bc3cu: goto label_16bc3c;
        case 0x16bc40u: goto label_16bc40;
        case 0x16bc44u: goto label_16bc44;
        case 0x16bc48u: goto label_16bc48;
        case 0x16bc4cu: goto label_16bc4c;
        case 0x16bc50u: goto label_16bc50;
        case 0x16bc54u: goto label_16bc54;
        case 0x16bc58u: goto label_16bc58;
        case 0x16bc5cu: goto label_16bc5c;
        case 0x16bc60u: goto label_16bc60;
        case 0x16bc64u: goto label_16bc64;
        case 0x16bc68u: goto label_16bc68;
        case 0x16bc6cu: goto label_16bc6c;
        case 0x16bc70u: goto label_16bc70;
        case 0x16bc74u: goto label_16bc74;
        case 0x16bc78u: goto label_16bc78;
        case 0x16bc7cu: goto label_16bc7c;
        case 0x16bc80u: goto label_16bc80;
        case 0x16bc84u: goto label_16bc84;
        default: break;
    }

    ctx->pc = 0x16bbc0u;

label_16bbc0:
    // 0x16bbc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bbc4:
    // 0x16bbc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bbc8:
    // 0x16bbc8: 0x8c8400dc  lw          $a0, 0xDC($a0)
    ctx->pc = 0x16bbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_16bbcc:
    // 0x16bbcc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16bbccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16bbd0:
    // 0x16bbd0: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x16bbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_16bbd4:
    // 0x16bbd4: 0x40f809  jalr        $v0
label_16bbd8:
    if (ctx->pc == 0x16BBD8u) {
        ctx->pc = 0x16BBDCu;
        goto label_16bbdc;
    }
    ctx->pc = 0x16BBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16BBDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BBD4u, 0x16BBDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BBDCu;
label_16bbdc:
    // 0x16bbdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bbe0:
    // 0x16bbe0: 0x3e00008  jr          $ra
label_16bbe4:
    if (ctx->pc == 0x16BBE4u) {
        ctx->pc = 0x16BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBE0u;
        // 0x16bbe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BBE8u;
        goto label_16bbe8;
    }
    ctx->pc = 0x16BBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBE0u;
        // 0x16bbe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BBE8u;
label_16bbe8:
    // 0x16bbe8: 0x8c8f00fc  lw          $t7, 0xFC($a0)
    ctx->pc = 0x16bbe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
label_16bbec:
    // 0x16bbec: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
label_16bbf0:
    if (ctx->pc == 0x16BBF0u) {
        ctx->pc = 0x16BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBECu;
        // 0x16bbf0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BBF4u;
        goto label_16bbf4;
    }
    ctx->pc = 0x16BBECu;
    {
        const bool branch_taken_0x16bbec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BBECu;
        // 0x16bbf0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bbec) {
            ctx->pc = 0x16BBF8u;
            goto label_16bbf8;
        }
    }
    ctx->pc = 0x16BBF4u;
label_16bbf4:
    // 0x16bbf4: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x16bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_16bbf8:
    // 0x16bbf8: 0x3e00008  jr          $ra
label_16bbfc:
    if (ctx->pc == 0x16BBFCu) {
        ctx->pc = 0x16BC00u;
        goto label_16bc00;
    }
    ctx->pc = 0x16BBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BC00u;
label_16bc00:
    // 0x16bc00: 0x8c8e00fc  lw          $t6, 0xFC($a0)
    ctx->pc = 0x16bc00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
label_16bc04:
    // 0x16bc04: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
label_16bc08:
    if (ctx->pc == 0x16BC08u) {
        ctx->pc = 0x16BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC04u;
        // 0x16bc08: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BC0Cu;
        goto label_16bc0c;
    }
    ctx->pc = 0x16BC04u;
    {
        const bool branch_taken_0x16bc04 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC04u;
        // 0x16bc08: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bc04) {
            ctx->pc = 0x16BC30u;
            goto label_16bc30;
        }
    }
    ctx->pc = 0x16BC0Cu;
label_16bc0c:
    // 0x16bc0c: 0x8dcd0020  lw          $t5, 0x20($t6)
    ctx->pc = 0x16bc0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_16bc10:
    // 0x16bc10: 0x11af0007  beq         $t5, $t7, . + 4 + (0x7 << 2)
label_16bc14:
    if (ctx->pc == 0x16BC14u) {
        ctx->pc = 0x16BC18u;
        goto label_16bc18;
    }
    ctx->pc = 0x16BC10u;
    {
        const bool branch_taken_0x16bc10 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x16bc10) {
            ctx->pc = 0x16BC30u;
            goto label_16bc30;
        }
    }
    ctx->pc = 0x16BC18u;
label_16bc18:
    // 0x16bc18: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x16bc18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_16bc1c:
    // 0x16bc1c: 0x240e0024  addiu       $t6, $zero, 0x24
    ctx->pc = 0x16bc1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_16bc20:
    // 0x16bc20: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x16bc20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_16bc24:
    // 0x16bc24: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16bc24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16bc28:
    // 0x16bc28: 0x3e00008  jr          $ra
label_16bc2c:
    if (ctx->pc == 0x16BC2Cu) {
        ctx->pc = 0x16BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC28u;
        // 0x16bc2c: 0x8de20000  lw          $v0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BC30u;
        goto label_16bc30;
    }
    ctx->pc = 0x16BC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC28u;
        // 0x16bc2c: 0x8de20000  lw          $v0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BC30u;
label_16bc30:
    // 0x16bc30: 0x3e00008  jr          $ra
label_16bc34:
    if (ctx->pc == 0x16BC34u) {
        ctx->pc = 0x16BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC30u;
        // 0x16bc34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BC38u;
        goto label_16bc38;
    }
    ctx->pc = 0x16BC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC30u;
        // 0x16bc34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BC38u;
label_16bc38:
    // 0x16bc38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16bc3c:
    // 0x16bc3c: 0x8c8e00fc  lw          $t6, 0xFC($a0)
    ctx->pc = 0x16bc3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
label_16bc40:
    // 0x16bc40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16bc44:
    // 0x16bc44: 0x11c0000c  beqz        $t6, . + 4 + (0xC << 2)
label_16bc48:
    if (ctx->pc == 0x16BC48u) {
        ctx->pc = 0x16BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC44u;
        // 0x16bc48: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BC4Cu;
        goto label_16bc4c;
    }
    ctx->pc = 0x16BC44u;
    {
        const bool branch_taken_0x16bc44 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC44u;
        // 0x16bc48: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bc44) {
            ctx->pc = 0x16BC78u;
            goto label_16bc78;
        }
    }
    ctx->pc = 0x16BC4Cu;
label_16bc4c:
    // 0x16bc4c: 0x8dcd0020  lw          $t5, 0x20($t6)
    ctx->pc = 0x16bc4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_16bc50:
    // 0x16bc50: 0x51af0006  beql        $t5, $t7, . + 4 + (0x6 << 2)
label_16bc54:
    if (ctx->pc == 0x16BC54u) {
        ctx->pc = 0x16BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC50u;
        // 0x16bc54: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BC58u;
        goto label_16bc58;
    }
    ctx->pc = 0x16BC50u;
    {
        const bool branch_taken_0x16bc50 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x16bc50) {
            ctx->pc = 0x16BC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16BC50u;
            // 0x16bc54: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BC6Cu;
            goto label_16bc6c;
        }
    }
    ctx->pc = 0x16BC58u;
label_16bc58:
    // 0x16bc58: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x16bc58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_16bc5c:
    // 0x16bc5c: 0x240e0024  addiu       $t6, $zero, 0x24
    ctx->pc = 0x16bc5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_16bc60:
    // 0x16bc60: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x16bc60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
label_16bc64:
    // 0x16bc64: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16bc64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16bc68:
    // 0x16bc68: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x16bc68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16bc6c:
    // 0x16bc6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bc6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bc70:
    // 0x16bc70: 0x805aee6  j           func_16BB98
label_16bc74:
    if (ctx->pc == 0x16BC74u) {
        ctx->pc = 0x16BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC70u;
        // 0x16bc74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BC78u;
        goto label_16bc78;
    }
    ctx->pc = 0x16BC70u;
    ctx->pc = 0x16BC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BC70u;
    // 0x16bc74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB98u;
    sub_0016BB98_0x16bb98(rdram, ctx, runtime); return;
    ctx->pc = 0x16BC78u;
label_16bc78:
    // 0x16bc78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bc7c:
    // 0x16bc7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16bc7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16bc80:
    // 0x16bc80: 0x3e00008  jr          $ra
label_16bc84:
    if (ctx->pc == 0x16BC84u) {
        ctx->pc = 0x16BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC80u;
        // 0x16bc84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BC88u;
        goto label_fallthrough_0x16bc80;
    }
    ctx->pc = 0x16BC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BC80u;
        // 0x16bc84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16bc80:
    ctx->pc = 0x16BC88u;
}
