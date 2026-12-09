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

// Function: sub_0020AB20
// Address: 0x20ab20 - 0x20abd0
void sub_0020AB20_0x20ab20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020AB20_0x20ab20");
#endif

    switch (ctx->pc) {
        case 0x20ab48u: goto label_20ab48;
        case 0x20ab6cu: goto label_20ab6c;
        case 0x20ab78u: goto label_20ab78;
        case 0x20ab8cu: goto label_20ab8c;
        case 0x20aba8u: goto label_20aba8;
        default: break;
    }

    ctx->pc = 0x20ab20u;

    // 0x20ab20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20ab20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20ab24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20ab24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20ab28: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x20ab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x20ab2c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20ab2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20ab30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20ab30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20ab34: 0x40116000  mfc0        $s1, Status
    ctx->pc = 0x20ab34u;
    SET_GPR_S32(ctx, 17, (int32_t)ctx->cop0_status);
    // 0x20ab38: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x20ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20ab3c: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x20ab3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x20ab40: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x20AB40u;
    {
        const bool branch_taken_0x20ab40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AB40u;
        // 0x20ab44: 0x3c120034  lui         $s2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ab40) {
            ctx->pc = 0x20AB6Cu;
            goto label_20ab6c;
        }
    }
    ctx->pc = 0x20AB48u;
label_20ab48:
    // 0x20ab48: 0x42000039  di
    ctx->pc = 0x20ab48u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x20ab4c: 0x40f  sync.p
    ctx->pc = 0x20ab4cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20ab50: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x20ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x20ab54: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x20ab54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x20ab58: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x20ab58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x20ab5c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20AB5Cu;
    {
        const bool branch_taken_0x20ab5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ab5c) {
            ctx->pc = 0x20AB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ab48;
        }
    }
    ctx->pc = 0x20AB64u;
    // 0x20ab64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20AB64u;
    {
        const bool branch_taken_0x20ab64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AB64u;
        // 0x20ab68: 0x8e4244dc  lw          $v0, 0x44DC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ab64) {
            ctx->pc = 0x20AB70u;
            goto label_20ab70;
        }
    }
    ctx->pc = 0x20AB6Cu;
label_20ab6c:
    // 0x20ab6c: 0x8e4244dc  lw          $v0, 0x44DC($s2)
    ctx->pc = 0x20ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17628)));
label_20ab70:
    // 0x20ab70: 0xc082900  jal         func_20A400
    ctx->pc = 0x20AB70u;
    SET_GPR_U32(ctx, 31, 0x20AB78u);
    ctx->pc = 0x20AB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AB70u;
    // 0x20ab74: 0x448021  addu        $s0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A400u, 0x20AB70u, 0x20AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AB78u;
label_20ab78:
    // 0x20ab78: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x20ab78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x20ab7c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20AB7Cu;
    {
        const bool branch_taken_0x20ab7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AB7Cu;
        // 0x20ab80: 0x8e4244dc  lw          $v0, 0x44DC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ab7c) {
            ctx->pc = 0x20ABA8u;
            goto label_20aba8;
        }
    }
    ctx->pc = 0x20AB84u;
    // 0x20ab84: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x20AB84u;
    SET_GPR_U32(ctx, 31, 0x20AB8Cu);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x20AB84u, 0x20AB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AB8Cu;
label_20ab8c:
    // 0x20ab8c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x20ab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x20ab90: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20AB90u;
    {
        const bool branch_taken_0x20ab90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AB90u;
        // 0x20ab94: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ab90) {
            ctx->pc = 0x20AB9Cu;
            goto label_20ab9c;
        }
    }
    ctx->pc = 0x20AB98u;
    // 0x20ab98: 0x42000038  ei
    ctx->pc = 0x20ab98u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_20ab9c:
    // 0x20ab9c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20aba0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20ABA0u;
    {
        const bool branch_taken_0x20aba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ABA0u;
        // 0x20aba4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aba0) {
            ctx->pc = 0x20ABB4u;
            goto label_20abb4;
        }
    }
    ctx->pc = 0x20ABA8u;
label_20aba8:
    // 0x20aba8: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20ABA8u;
    {
        const bool branch_taken_0x20aba8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ABA8u;
        // 0x20abac: 0xae5044dc  sw          $s0, 0x44DC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 17628), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aba8) {
            ctx->pc = 0x20ABB4u;
            goto label_20abb4;
        }
    }
    ctx->pc = 0x20ABB0u;
    // 0x20abb0: 0x42000038  ei
    ctx->pc = 0x20abb0u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_20abb4:
    // 0x20abb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20abb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20abb8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20abb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20abbc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20abbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20abc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20abc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20abc4: 0x3e00008  jr          $ra
    ctx->pc = 0x20ABC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20ABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ABC4u;
        // 0x20abc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20ABC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20ABCCu;
    // 0x20abcc: 0x0  nop
    ctx->pc = 0x20abccu;
    // NOP
    ctx->pc = 0x20abd0u;
}
