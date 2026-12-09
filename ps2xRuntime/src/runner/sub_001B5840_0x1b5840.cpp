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

// Function: sub_001B5840
// Address: 0x1b5840 - 0x1b58c8
void sub_001B5840_0x1b5840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5840_0x1b5840");
#endif

    switch (ctx->pc) {
        case 0x1b585cu: goto label_1b585c;
        case 0x1b5884u: goto label_1b5884;
        case 0x1b5888u: goto label_1b5888;
        case 0x1b5890u: goto label_1b5890;
        default: break;
    }

    ctx->pc = 0x1b5840u;

    // 0x1b5840: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b5840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5844: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5844u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5848: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b584c: 0x248e0004  addiu       $t6, $a0, 0x4
    ctx->pc = 0x1b584cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1b5850: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1b5850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1b5854: 0x11ee000b  beq         $t7, $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x1B5854u;
    {
        const bool branch_taken_0x1b5854 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B5858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5854u;
        // 0x1b5858: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5854) {
            ctx->pc = 0x1B5884u;
            goto label_1b5884;
        }
    }
    ctx->pc = 0x1B585Cu;
label_1b585c:
    // 0x1b585c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1b585cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1b5860: 0x55e5000b  bnel        $t7, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B5860u;
    {
        const bool branch_taken_0x1b5860 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b5860) {
            ctx->pc = 0x1B5864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5860u;
            // 0x1b5864: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5890u;
            goto label_1b5890;
        }
    }
    ctx->pc = 0x1B5868u;
    // 0x1b5868: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1b5868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1b586c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1b586cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1b5870: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1b5870u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x1b5874: 0x8dad0000  lw          $t5, 0x0($t5)
    ctx->pc = 0x1b5874u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1b5878: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1b5878u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1b587c: 0xc06d4fc  jal         func_1B53F0
    ctx->pc = 0x1B587Cu;
    SET_GPR_U32(ctx, 31, 0x1B5884u);
    ctx->pc = 0x1B5880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B587Cu;
    // 0x1b5880: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B53F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B53F0u, 0x1B587Cu, 0x1B5884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5884u;
label_1b5884:
    // 0x1b5884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b5888:
    // 0x1b5888: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5888u;
        // 0x1b588c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5890u;
label_1b5890:
    // 0x1b5890: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1b5890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1b5894: 0x15eefff1  bne         $t7, $t6, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B5894u;
    {
        const bool branch_taken_0x1b5894 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B5898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5894u;
        // 0x1b5898: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5894) {
            ctx->pc = 0x1B585Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b585c;
        }
    }
    ctx->pc = 0x1B589Cu;
    // 0x1b589c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B589Cu;
    {
        const bool branch_taken_0x1b589c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B58A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B589Cu;
        // 0x1b58a0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b589c) {
            ctx->pc = 0x1B5888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5888;
        }
    }
    ctx->pc = 0x1B58A4u;
    // 0x1b58a4: 0x0  nop
    ctx->pc = 0x1b58a4u;
    // NOP
    // 0x1b58a8: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x1b58a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1b58ac: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x1b58acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1b58b0: 0x11e40002  beq         $t7, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B58B0u;
    {
        const bool branch_taken_0x1b58b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x1B58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58B0u;
        // 0x1b58b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b58b0) {
            ctx->pc = 0x1B58BCu;
            goto label_1b58bc;
        }
    }
    ctx->pc = 0x1B58B8u;
    // 0x1b58b8: 0x95e2000a  lhu         $v0, 0xA($t7)
    ctx->pc = 0x1b58b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 10)));
label_1b58bc:
    // 0x1b58bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B58BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B58BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B58C4u;
    // 0x1b58c4: 0x0  nop
    ctx->pc = 0x1b58c4u;
    // NOP
    ctx->pc = 0x1b58c8u;
}
