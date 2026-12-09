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

// Function: sub_00214818
// Address: 0x214818 - 0x2148a0
void sub_00214818_0x214818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214818_0x214818");
#endif

    switch (ctx->pc) {
        case 0x214848u: goto label_214848;
        case 0x214894u: goto label_214894;
        default: break;
    }

    ctx->pc = 0x214818u;

    // 0x214818: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x214818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21481c: 0x3c090034  lui         $t1, 0x34
    ctx->pc = 0x21481cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)52 << 16));
    // 0x214820: 0xdcc20020  ld          $v0, 0x20($a2)
    ctx->pc = 0x214820u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x214824: 0x25255528  addiu       $a1, $t1, 0x5528
    ctx->pc = 0x214824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 21800));
    // 0x214828: 0xdcc30010  ld          $v1, 0x10($a2)
    ctx->pc = 0x214828u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x21482c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21482cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214830: 0xdcc40018  ld          $a0, 0x18($a2)
    ctx->pc = 0x214830u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x214834: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x214834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x214838: 0x8ca50018  lw          $a1, 0x18($a1)
    ctx->pc = 0x214838u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x345540u));
    // 0x21483c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21483Cu;
    {
        const bool branch_taken_0x21483c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21483Cu;
        // 0x214840: 0x44382f  dsubu       $a3, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21483c) {
            ctx->pc = 0x21484Cu;
            goto label_21484c;
        }
    }
    ctx->pc = 0x214844u;
    // 0x214844: 0x0  nop
    ctx->pc = 0x214844u;
    // NOP
label_214848:
    // 0x214848: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x214848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_21484c:
    // 0x21484c: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x21484Cu;
    {
        const bool branch_taken_0x21484c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x21484c) {
            ctx->pc = 0x214850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21484Cu;
            // 0x214850: 0xacc80004  sw          $t0, 0x4($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214878u;
            goto label_214878;
        }
    }
    ctx->pc = 0x214854u;
    // 0x214854: 0xdca20020  ld          $v0, 0x20($a1)
    ctx->pc = 0x214854u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x214858: 0xdca30010  ld          $v1, 0x10($a1)
    ctx->pc = 0x214858u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x21485c: 0xdca40018  ld          $a0, 0x18($a1)
    ctx->pc = 0x21485cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x214860: 0x43102d  daddu       $v0, $v0, $v1
    ctx->pc = 0x214860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x214864: 0x44102f  dsubu       $v0, $v0, $a0
    ctx->pc = 0x214864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 4));
    // 0x214868: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x214868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21486c: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x21486Cu;
    {
        const bool branch_taken_0x21486c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21486c) {
            ctx->pc = 0x214870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21486Cu;
            // 0x214870: 0xa0402d  daddu       $t0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214848;
        }
    }
    ctx->pc = 0x214874u;
    // 0x214874: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x214874u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
label_214878:
    // 0x214878: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x214878u;
    {
        const bool branch_taken_0x214878 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x21487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214878u;
        // 0x21487c: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214878) {
            ctx->pc = 0x214884u;
            goto label_214884;
        }
    }
    ctx->pc = 0x214880u;
    // 0x214880: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x214880u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
label_214884:
    // 0x214884: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214884u;
    {
        const bool branch_taken_0x214884 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x214888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214884u;
        // 0x214888: 0x25225528  addiu       $v0, $t1, 0x5528 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 21800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214884) {
            ctx->pc = 0x214894u;
            goto label_214894;
        }
    }
    ctx->pc = 0x21488Cu;
    // 0x21488c: 0x3e00008  jr          $ra
    ctx->pc = 0x21488Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21488Cu;
        // 0x214890: 0xad060000  sw          $a2, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21488Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214894u;
label_214894:
    // 0x214894: 0x3e00008  jr          $ra
    ctx->pc = 0x214894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214894u;
        // 0x214898: 0xac460018  sw          $a2, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21489Cu;
    // 0x21489c: 0x0  nop
    ctx->pc = 0x21489cu;
    // NOP
    ctx->pc = 0x2148a0u;
}
