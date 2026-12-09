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

// Function: sub_00218248
// Address: 0x218248 - 0x2182a0
void sub_00218248_0x218248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218248_0x218248");
#endif

    switch (ctx->pc) {
        case 0x21826cu: goto label_21826c;
        case 0x218280u: goto label_218280;
        case 0x218288u: goto label_218288;
        default: break;
    }

    ctx->pc = 0x218248u;

    // 0x218248: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x218248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21824c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x21824cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x218250: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x218250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x218254: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x218254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x218258: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x218258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21825c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21825cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x218260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218264: 0xc04dd62  jal         func_137588
    ctx->pc = 0x218264u;
    SET_GPR_U32(ctx, 31, 0x21826Cu);
    ctx->pc = 0x218268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218264u;
    // 0x218268: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x218264u, 0x21826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21826Cu;
label_21826c:
    // 0x21826c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21826cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218270: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x218270u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x218274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218278: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x218278u;
    SET_GPR_U32(ctx, 31, 0x218280u);
    ctx->pc = 0x21827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218278u;
    // 0x21827c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x218278u, 0x218280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218280u;
label_218280:
    // 0x218280: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x218280u;
    SET_GPR_U32(ctx, 31, 0x218288u);
    ctx->pc = 0x218284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218280u;
    // 0x218284: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x218280u, 0x218288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218288u;
label_218288:
    // 0x218288: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x218288u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21828c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x21828cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x218290: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x218290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218294: 0x3e00008  jr          $ra
    ctx->pc = 0x218294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218294u;
        // 0x218298: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21829Cu;
    // 0x21829c: 0x0  nop
    ctx->pc = 0x21829cu;
    // NOP
    ctx->pc = 0x2182a0u;
}
