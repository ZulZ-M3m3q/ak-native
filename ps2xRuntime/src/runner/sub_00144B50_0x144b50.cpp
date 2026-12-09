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

// Function: sub_00144B50
// Address: 0x144b50 - 0x144c70
void sub_00144B50_0x144b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144B50_0x144b50");
#endif

    switch (ctx->pc) {
        case 0x144b80u: goto label_144b80;
        case 0x144b98u: goto label_144b98;
        case 0x144bacu: goto label_144bac;
        case 0x144bb8u: goto label_144bb8;
        case 0x144bc4u: goto label_144bc4;
        case 0x144bd4u: goto label_144bd4;
        case 0x144becu: goto label_144bec;
        case 0x144bf4u: goto label_144bf4;
        case 0x144c00u: goto label_144c00;
        case 0x144c1cu: goto label_144c1c;
        case 0x144c28u: goto label_144c28;
        case 0x144c48u: goto label_144c48;
        case 0x144c54u: goto label_144c54;
        default: break;
    }

    ctx->pc = 0x144b50u;

    // 0x144b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x144b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x144b54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144b58: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x144b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x144b5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x144b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x144b60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x144b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144b64: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x144b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x144b68: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x144b68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x144b6c: 0x8c840134  lw          $a0, 0x134($a0)
    ctx->pc = 0x144b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 308)));
    // 0x144b70: 0x10910003  beq         $a0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x144B70u;
    {
        const bool branch_taken_0x144b70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x144B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144B70u;
        // 0x144b74: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144b70) {
            ctx->pc = 0x144B80u;
            goto label_144b80;
        }
    }
    ctx->pc = 0x144B78u;
    // 0x144b78: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x144B78u;
    SET_GPR_U32(ctx, 31, 0x144B80u);
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x144B78u, 0x144B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B80u;
label_144b80:
    // 0x144b80: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x144b80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x144b84: 0x8e04013c  lw          $a0, 0x13C($s0)
    ctx->pc = 0x144b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x144b88: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x144B88u;
    {
        const bool branch_taken_0x144b88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x144b88) {
            ctx->pc = 0x144B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144B88u;
            // 0x144b8c: 0x8e040138  lw          $a0, 0x138($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144B9Cu;
            goto label_144b9c;
        }
    }
    ctx->pc = 0x144B90u;
    // 0x144b90: 0xc0598dc  jal         func_166370
    ctx->pc = 0x144B90u;
    SET_GPR_U32(ctx, 31, 0x144B98u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x144B90u, 0x144B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144B98u;
label_144b98:
    // 0x144b98: 0x8e040138  lw          $a0, 0x138($s0)
    ctx->pc = 0x144b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
label_144b9c:
    // 0x144b9c: 0x10910003  beq         $a0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x144B9Cu;
    {
        const bool branch_taken_0x144b9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x144b9c) {
            ctx->pc = 0x144BACu;
            goto label_144bac;
        }
    }
    ctx->pc = 0x144BA4u;
    // 0x144ba4: 0xc04340e  jal         func_10D038
    ctx->pc = 0x144BA4u;
    SET_GPR_U32(ctx, 31, 0x144BACu);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x144BA4u, 0x144BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144BACu;
label_144bac:
    // 0x144bac: 0x1640000f  bnez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x144BACu;
    {
        const bool branch_taken_0x144bac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x144BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144BACu;
        // 0x144bb0: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144bac) {
            ctx->pc = 0x144BECu;
            goto label_144bec;
        }
    }
    ctx->pc = 0x144BB4u;
    // 0x144bb4: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x144bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_144bb8:
    // 0x144bb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144bbc: 0xc051072  jal         func_1441C8
    ctx->pc = 0x144BBCu;
    SET_GPR_U32(ctx, 31, 0x144BC4u);
    ctx->pc = 0x144BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144BBCu;
    // 0x144bc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1441C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1441C8u, 0x144BBCu, 0x144BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144BC4u;
label_144bc4:
    // 0x144bc4: 0x2610003c  addiu       $s0, $s0, 0x3C
    ctx->pc = 0x144bc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x144bc8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x144bc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x144bcc: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x144BCCu;
    {
        const bool branch_taken_0x144bcc = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x144BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144BCCu;
        // 0x144bd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144bcc) {
            ctx->pc = 0x144BB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144bb8;
        }
    }
    ctx->pc = 0x144BD4u;
label_144bd4:
    // 0x144bd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144bd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144bd8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x144bd8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x144bdc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x144bdcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144be0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x144be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x144be4: 0x3e00008  jr          $ra
    ctx->pc = 0x144BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144BE4u;
        // 0x144be8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144BECu;
label_144bec:
    // 0x144bec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x144becu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144bf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_144bf4:
    // 0x144bf4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x144bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144bf8: 0xc051072  jal         func_1441C8
    ctx->pc = 0x144BF8u;
    SET_GPR_U32(ctx, 31, 0x144C00u);
    ctx->pc = 0x144BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144BF8u;
    // 0x144bfc: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1441C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1441C8u, 0x144BF8u, 0x144C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144C00u;
label_144c00:
    // 0x144c00: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x144C00u;
    {
        const bool branch_taken_0x144c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C00u;
        // 0x144c04: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c00) {
            ctx->pc = 0x144C1Cu;
            goto label_144c1c;
        }
    }
    ctx->pc = 0x144C08u;
    // 0x144c08: 0x2a2f0004  slti        $t7, $s1, 0x4
    ctx->pc = 0x144c08u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x144c0c: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x144C0Cu;
    {
        const bool branch_taken_0x144c0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x144C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C0Cu;
        // 0x144c10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c0c) {
            ctx->pc = 0x144BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144bf4;
        }
    }
    ctx->pc = 0x144C14u;
    // 0x144c14: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x144C14u;
    {
        const bool branch_taken_0x144c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C14u;
        // 0x144c18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c14) {
            ctx->pc = 0x144BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144bd4;
        }
    }
    ctx->pc = 0x144C1Cu;
label_144c1c:
    // 0x144c1c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x144C1Cu;
    {
        const bool branch_taken_0x144c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C1Cu;
        // 0x144c20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c1c) {
            ctx->pc = 0x144BD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144bd4;
        }
    }
    ctx->pc = 0x144C24u;
    // 0x144c24: 0x0  nop
    ctx->pc = 0x144c24u;
    // NOP
label_144c28:
    // 0x144c28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x144c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x144c2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144c30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x144c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x144c34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x144c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x144c38: 0x908f003c  lbu         $t7, 0x3C($a0)
    ctx->pc = 0x144c38u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x144c3c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x144C3Cu;
    {
        const bool branch_taken_0x144c3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x144C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C3Cu;
        // 0x144c40: 0x24900040  addiu       $s0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c3c) {
            ctx->pc = 0x144C5Cu;
            goto label_144c5c;
        }
    }
    ctx->pc = 0x144C44u;
    // 0x144c44: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x144c44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_144c48:
    // 0x144c48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144c4c: 0xc051176  jal         func_1445D8
    ctx->pc = 0x144C4Cu;
    SET_GPR_U32(ctx, 31, 0x144C54u);
    ctx->pc = 0x144C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144C4Cu;
    // 0x144c50: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1445D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1445D8u, 0x144C4Cu, 0x144C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144C54u;
label_144c54:
    // 0x144c54: 0x621fffc  bgez        $s1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x144C54u;
    {
        const bool branch_taken_0x144c54 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x144C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C54u;
        // 0x144c58: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144c54) {
            ctx->pc = 0x144C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144c48;
        }
    }
    ctx->pc = 0x144C5Cu;
label_144c5c:
    // 0x144c5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144c5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144c60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x144c60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x144c64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x144c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144c68: 0x3e00008  jr          $ra
    ctx->pc = 0x144C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144C68u;
        // 0x144c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144C70u;
}
