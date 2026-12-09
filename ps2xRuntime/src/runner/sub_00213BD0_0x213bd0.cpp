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

// Function: sub_00213BD0
// Address: 0x213bd0 - 0x213cd0
void sub_00213BD0_0x213bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213BD0_0x213bd0");
#endif

    switch (ctx->pc) {
        case 0x213c10u: goto label_213c10;
        case 0x213c1cu: goto label_213c1c;
        case 0x213c2cu: goto label_213c2c;
        case 0x213c40u: goto label_213c40;
        case 0x213c58u: goto label_213c58;
        case 0x213c6cu: goto label_213c6c;
        case 0x213c78u: goto label_213c78;
        case 0x213c88u: goto label_213c88;
        case 0x213ca0u: goto label_213ca0;
        default: break;
    }

    ctx->pc = 0x213bd0u;

    // 0x213bd0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x213bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x213bd4: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x213bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x213bd8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x213bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x213bdc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x213bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x213be0: 0x3c150021  lui         $s5, 0x21
    ctx->pc = 0x213be0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)33 << 16));
    // 0x213be4: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x213be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x213be8: 0x3c140021  lui         $s4, 0x21
    ctx->pc = 0x213be8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)33 << 16));
    // 0x213bec: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x213becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x213bf0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x213bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x213bf4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x213bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x213bf8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x213bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x213bfc: 0x245045a0  addiu       $s0, $v0, 0x45A0
    ctx->pc = 0x213bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 17824));
    // 0x213c00: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x213c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x213c04: 0x8c4445a0  lw          $a0, 0x45A0($v0)
    ctx->pc = 0x213c04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3445A0u));
    // 0x213c08: 0xc084f34  jal         func_213CD0
    ctx->pc = 0x213C08u;
    SET_GPR_U32(ctx, 31, 0x213C10u);
    ctx->pc = 0x213C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213C08u;
    // 0x213c0c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213CD0u, 0x213C08u, 0x213C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C10u;
label_213c10:
    // 0x213c10: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x213c10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x213c14: 0xc084f34  jal         func_213CD0
    ctx->pc = 0x213C14u;
    SET_GPR_U32(ctx, 31, 0x213C1Cu);
    ctx->pc = 0x213C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213C14u;
    // 0x213c18: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213CD0u, 0x213C14u, 0x213C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C1Cu;
label_213c1c:
    // 0x213c1c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x213c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x213c20: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x213c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x213c24: 0xc084ee2  jal         func_213B88
    ctx->pc = 0x213C24u;
    SET_GPR_U32(ctx, 31, 0x213C2Cu);
    ctx->pc = 0x213C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213C24u;
    // 0x213c28: 0x26a63b48  addiu       $a2, $s5, 0x3B48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 15176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213B88u, 0x213C24u, 0x213C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C2Cu;
label_213c2c:
    // 0x213c2c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x213c2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c30: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x213c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x213c34: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x213c34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x213c38: 0xc084ee2  jal         func_213B88
    ctx->pc = 0x213C38u;
    SET_GPR_U32(ctx, 31, 0x213C40u);
    ctx->pc = 0x213C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213C38u;
    // 0x213c3c: 0x26863b10  addiu       $a2, $s4, 0x3B10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 15120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213B88u, 0x213C38u, 0x213C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C40u;
label_213c40:
    // 0x213c40: 0x2671fdf4  addiu       $s1, $s3, -0x20C
    ctx->pc = 0x213c40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966772));
    // 0x213c44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x213c44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c48: 0x2650fe98  addiu       $s0, $s2, -0x168
    ctx->pc = 0x213c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966936));
    // 0x213c4c: 0x12300014  beq         $s1, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x213C4Cu;
    {
        const bool branch_taken_0x213c4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x213C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C4Cu;
        // 0x213c50: 0x3c160034  lui         $s6, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c4c) {
            ctx->pc = 0x213CA0u;
            goto label_213ca0;
        }
    }
    ctx->pc = 0x213C54u;
    // 0x213c54: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x213c54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_213c58:
    // 0x213c58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x213C58u;
    {
        const bool branch_taken_0x213c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C58u;
        // 0x213c5c: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c58) {
            ctx->pc = 0x213C78u;
            goto label_213c78;
        }
    }
    ctx->pc = 0x213C60u;
    // 0x213c60: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x213c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x213c64: 0xc084ee2  jal         func_213B88
    ctx->pc = 0x213C64u;
    SET_GPR_U32(ctx, 31, 0x213C6Cu);
    ctx->pc = 0x213C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213C64u;
    // 0x213c68: 0x26a63b48  addiu       $a2, $s5, 0x3B48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 15176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213B88u, 0x213C64u, 0x213C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C6Cu;
label_213c6c:
    // 0x213c6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x213c6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x213C70u;
    {
        const bool branch_taken_0x213c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C70u;
        // 0x213c74: 0x2671fdf4  addiu       $s1, $s3, -0x20C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966772));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c70) {
            ctx->pc = 0x213C90u;
            goto label_213c90;
        }
    }
    ctx->pc = 0x213C78u;
label_213c78:
    // 0x213c78: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x213c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x213c7c: 0x3c058008  lui         $a1, 0x8008
    ctx->pc = 0x213c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32776 << 16));
    // 0x213c80: 0xc084ee2  jal         func_213B88
    ctx->pc = 0x213C80u;
    SET_GPR_U32(ctx, 31, 0x213C88u);
    ctx->pc = 0x213C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213C80u;
    // 0x213c84: 0x26863b10  addiu       $a2, $s4, 0x3B10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 15120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213B88u, 0x213C80u, 0x213C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213C88u;
label_213c88:
    // 0x213c88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x213c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213c8c: 0x2650fe98  addiu       $s0, $s2, -0x168
    ctx->pc = 0x213c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966936));
label_213c90:
    // 0x213c90: 0x1630fff1  bne         $s1, $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x213C90u;
    {
        const bool branch_taken_0x213c90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x213C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C90u;
        // 0x213c94: 0x230102b  sltu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c90) {
            ctx->pc = 0x213C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213c58;
        }
    }
    ctx->pc = 0x213C98u;
    // 0x213c98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x213C98u;
    {
        const bool branch_taken_0x213c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213C98u;
        // 0x213c9c: 0xaed14598  sw          $s1, 0x4598($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 17816), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213c98) {
            ctx->pc = 0x213CA4u;
            goto label_213ca4;
        }
    }
    ctx->pc = 0x213CA0u;
label_213ca0:
    // 0x213ca0: 0xaed14598  sw          $s1, 0x4598($s6)
    ctx->pc = 0x213ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 17816), GPR_U32(ctx, 17));
label_213ca4:
    // 0x213ca4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x213ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x213ca8: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x213ca8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x213cac: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x213cacu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213cb0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x213cb0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213cb4: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x213cb4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213cb8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x213cb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213cbc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x213cbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213cc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x213cc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x213CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213CC4u;
        // 0x213cc8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213CCCu;
    // 0x213ccc: 0x0  nop
    ctx->pc = 0x213cccu;
    // NOP
    ctx->pc = 0x213cd0u;
}
