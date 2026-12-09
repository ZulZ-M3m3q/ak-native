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

// Function: sub_001032B0
// Address: 0x1032b0 - 0x103328
void sub_001032B0_0x1032b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001032B0_0x1032b0");
#endif

    switch (ctx->pc) {
        case 0x1032c8u: goto label_1032c8;
        case 0x1032e0u: goto label_1032e0;
        case 0x1032f4u: goto label_1032f4;
        case 0x103308u: goto label_103308;
        default: break;
    }

    ctx->pc = 0x1032b0u;

    // 0x1032b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1032b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1032b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1032b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1032b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1032b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1032bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1032bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1032c0: 0xc0582f9  jal         func_160BE4
    ctx->pc = 0x1032C0u;
    SET_GPR_U32(ctx, 31, 0x1032C8u);
    ctx->pc = 0x1032C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1032C0u;
    // 0x1032c4: 0x8c840330  lw          $a0, 0x330($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160BE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160BE4u, 0x1032C0u, 0x1032C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1032C8u;
label_1032c8:
    // 0x1032c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1032c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1032cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1032ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1032d0: 0x144f000f  bne         $v0, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1032D0u;
    {
        const bool branch_taken_0x1032d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1032D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1032D0u;
        // 0x1032d4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1032d0) {
            ctx->pc = 0x103310u;
            goto label_103310;
        }
    }
    ctx->pc = 0x1032D8u;
    // 0x1032d8: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1032D8u;
    SET_GPR_U32(ctx, 31, 0x1032E0u);
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1032D8u, 0x1032E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1032E0u;
label_1032e0:
    // 0x1032e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1032e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1032e4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1032E4u;
    {
        const bool branch_taken_0x1032e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1032E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1032E4u;
        // 0x1032e8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1032e4) {
            ctx->pc = 0x103310u;
            goto label_103310;
        }
    }
    ctx->pc = 0x1032ECu;
    // 0x1032ec: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1032ECu;
    SET_GPR_U32(ctx, 31, 0x1032F4u);
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1032ECu, 0x1032F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1032F4u;
label_1032f4:
    // 0x1032f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1032f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1032f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1032F8u;
    {
        const bool branch_taken_0x1032f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1032FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1032F8u;
        // 0x1032fc: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1032f8) {
            ctx->pc = 0x103310u;
            goto label_103310;
        }
    }
    ctx->pc = 0x103300u;
    // 0x103300: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x103300u;
    SET_GPR_U32(ctx, 31, 0x103308u);
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x103300u, 0x103308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103308u;
label_103308:
    // 0x103308: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x103308u;
    {
        const bool branch_taken_0x103308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103308u;
        // 0x10330c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103308) {
            ctx->pc = 0x103314u;
            goto label_103314;
        }
    }
    ctx->pc = 0x103310u;
label_103310:
    // 0x103310: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x103310u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_103314:
    // 0x103314: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103314u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103318: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x103318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10331c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10331cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x103320: 0x3e00008  jr          $ra
    ctx->pc = 0x103320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103320u;
        // 0x103324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103328u;
}
