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

// Function: sub_002181F0
// Address: 0x2181f0 - 0x218248
void sub_002181F0_0x2181f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002181F0_0x2181f0");
#endif

    switch (ctx->pc) {
        case 0x218214u: goto label_218214;
        case 0x218228u: goto label_218228;
        case 0x218230u: goto label_218230;
        default: break;
    }

    ctx->pc = 0x2181f0u;

    // 0x2181f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2181f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2181f4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x2181f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x2181f8: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x2181f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x2181fc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2181fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x218200: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x218200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218204: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x218204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x218208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21820c: 0xc04dd62  jal         func_137588
    ctx->pc = 0x21820Cu;
    SET_GPR_U32(ctx, 31, 0x218214u);
    ctx->pc = 0x218210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21820Cu;
    // 0x218210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x21820Cu, 0x218214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218214u;
label_218214:
    // 0x218214: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x218214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218218: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x218218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21821c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21821cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218220: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x218220u;
    SET_GPR_U32(ctx, 31, 0x218228u);
    ctx->pc = 0x218224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218220u;
    // 0x218224: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x218220u, 0x218228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218228u;
label_218228:
    // 0x218228: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x218228u;
    SET_GPR_U32(ctx, 31, 0x218230u);
    ctx->pc = 0x21822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218228u;
    // 0x21822c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x218228u, 0x218230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218230u;
label_218230:
    // 0x218230: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x218230u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218234: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x218234u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x218238: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x218238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21823c: 0x3e00008  jr          $ra
    ctx->pc = 0x21823Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21823Cu;
        // 0x218240: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21823Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218244u;
    // 0x218244: 0x0  nop
    ctx->pc = 0x218244u;
    // NOP
    ctx->pc = 0x218248u;
}
