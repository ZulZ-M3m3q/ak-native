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

// Function: sub_00199B88
// Address: 0x199b88 - 0x199cc0
void sub_00199B88_0x199b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199B88_0x199b88");
#endif

    switch (ctx->pc) {
        case 0x199bc0u: goto label_199bc0;
        case 0x199bd0u: goto label_199bd0;
        case 0x199bdcu: goto label_199bdc;
        case 0x199becu: goto label_199bec;
        case 0x199bfcu: goto label_199bfc;
        case 0x199c14u: goto label_199c14;
        case 0x199c80u: goto label_199c80;
        case 0x199c90u: goto label_199c90;
        case 0x199ca0u: goto label_199ca0;
        default: break;
    }

    ctx->pc = 0x199b88u;

    // 0x199b88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x199b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x199b8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x199b90: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x199b94: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x199b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x199b98: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x199b98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x199b9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x199b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x199ba0: 0x68900  sll         $s1, $a2, 4
    ctx->pc = 0x199ba0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x199ba4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x199ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x199ba8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x199ba8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bac: 0x26103c10  addiu       $s0, $s0, 0x3C10
    ctx->pc = 0x199bacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15376));
    // 0x199bb0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x199bb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bb8: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x199BB8u;
    SET_GPR_U32(ctx, 31, 0x199BC0u);
    ctx->pc = 0x199BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BB8u;
    // 0x199bbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x199BB8u, 0x199BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BC0u;
label_199bc0:
    // 0x199bc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x199bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bc4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x199bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bc8: 0xc067ed6  jal         func_19FB58
    ctx->pc = 0x199BC8u;
    SET_GPR_U32(ctx, 31, 0x199BD0u);
    ctx->pc = 0x199BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BC8u;
    // 0x199bcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB58u, 0x199BC8u, 0x199BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BD0u;
label_199bd0:
    // 0x199bd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bd4: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x199BD4u;
    SET_GPR_U32(ctx, 31, 0x199BDCu);
    ctx->pc = 0x199BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BD4u;
    // 0x199bd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x199BD4u, 0x199BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BDCu;
label_199bdc:
    // 0x199bdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x199bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199be0: 0x26640200  addiu       $a0, $s3, 0x200
    ctx->pc = 0x199be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 512));
    // 0x199be4: 0xc067ed6  jal         func_19FB58
    ctx->pc = 0x199BE4u;
    SET_GPR_U32(ctx, 31, 0x199BECu);
    ctx->pc = 0x199BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BE4u;
    // 0x199be8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB58u, 0x199BE4u, 0x199BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BECu;
label_199bec:
    // 0x199bec: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x199becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x199bf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x199bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199bf4: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x199BF4u;
    SET_GPR_U32(ctx, 31, 0x199BFCu);
    ctx->pc = 0x199BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199BF4u;
    // 0x199bf8: 0x2452818  mult        $a1, $s2, $a1 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x199BF4u, 0x199BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199BFCu;
label_199bfc:
    // 0x199bfc: 0x266d0400  addiu       $t5, $s3, 0x400
    ctx->pc = 0x199bfcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x199c00: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x199c00u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199c04: 0x1a40000d  blez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x199C04u;
    {
        const bool branch_taken_0x199c04 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x199C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C04u;
        // 0x199c08: 0xadb20020  sw          $s2, 0x20($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c04) {
            ctx->pc = 0x199C3Cu;
            goto label_199c3c;
        }
    }
    ctx->pc = 0x199C0Cu;
    // 0x199c0c: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x199c0cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199c10: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x199c10u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_199c14:
    // 0x199c14: 0x25affff4  addiu       $t7, $t5, -0xC
    ctx->pc = 0x199c14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967284));
    // 0x199c18: 0x25ae000c  addiu       $t6, $t5, 0xC
    ctx->pc = 0x199c18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x199c1c: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x199c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x199c20: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x199c20u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x199c24: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x199c24u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x199c28: 0x8d6f0020  lw          $t7, 0x20($t3)
    ctx->pc = 0x199c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 32)));
    // 0x199c2c: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x199c2cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x199c30: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x199C30u;
    {
        const bool branch_taken_0x199c30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x199C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199C30u;
        // 0x199c34: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199c30) {
            ctx->pc = 0x199C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199c14;
        }
    }
    ctx->pc = 0x199C38u;
    // 0x199c38: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x199c38u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_199c3c:
    // 0x199c3c: 0x25af0010  addiu       $t7, $t5, 0x10
    ctx->pc = 0x199c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x199c40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x199c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199c44: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x199c44u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x199c48: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x199c48u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x199c4c: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x199c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x199c50: 0x8dae0020  lw          $t6, 0x20($t5)
    ctx->pc = 0x199c50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x199c54: 0xada20004  sw          $v0, 0x4($t5)
    ctx->pc = 0x199c54u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 2));
    // 0x199c58: 0xadae000c  sw          $t6, 0xC($t5)
    ctx->pc = 0x199c58u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 14));
    // 0x199c5c: 0xac4d0000  sw          $t5, 0x0($v0)
    ctx->pc = 0x199c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
    // 0x199c60: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x199c60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x199c64: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x199c64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x199c68: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x199c68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x199c6c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x199c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x199c70: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x199c70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x199c74: 0xaded0004  sw          $t5, 0x4($t7)
    ctx->pc = 0x199c74u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 13));
    // 0x199c78: 0xc06e738  jal         func_1B9CE0
    ctx->pc = 0x199C78u;
    SET_GPR_U32(ctx, 31, 0x199C80u);
    ctx->pc = 0x199C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C78u;
    // 0x199c7c: 0xadaf0000  sw          $t7, 0x0($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9CE0u, 0x199C78u, 0x199C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199C80u;
label_199c80:
    // 0x199c80: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x199c84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x199c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199c88: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x199C88u;
    SET_GPR_U32(ctx, 31, 0x199C90u);
    ctx->pc = 0x199C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C88u;
    // 0x199c8c: 0x24843c10  addiu       $a0, $a0, 0x3C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x199C88u, 0x199C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199C90u;
label_199c90:
    // 0x199c90: 0xae620424  sw          $v0, 0x424($s3)
    ctx->pc = 0x199c90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1060), GPR_U32(ctx, 2));
    // 0x199c94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x199c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199c98: 0xc06e740  jal         func_1B9D00
    ctx->pc = 0x199C98u;
    SET_GPR_U32(ctx, 31, 0x199CA0u);
    ctx->pc = 0x199C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199C98u;
    // 0x199c9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D00u, 0x199C98u, 0x199CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CA0u;
label_199ca0:
    // 0x199ca0: 0xae720428  sw          $s2, 0x428($s3)
    ctx->pc = 0x199ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1064), GPR_U32(ctx, 18));
    // 0x199ca4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199ca4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199ca8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199ca8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199cac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x199cacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199cb0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x199cb0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x199cb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x199cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x199CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CB8u;
        // 0x199cbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199CC0u;
}
