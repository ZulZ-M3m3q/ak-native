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

// Function: sub_001DE4B8
// Address: 0x1de4b8 - 0x1de530
void sub_001DE4B8_0x1de4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE4B8_0x1de4b8");
#endif

    switch (ctx->pc) {
        case 0x1de4b8u: goto label_1de4b8;
        case 0x1de4bcu: goto label_1de4bc;
        case 0x1de4c0u: goto label_1de4c0;
        case 0x1de4c4u: goto label_1de4c4;
        case 0x1de4c8u: goto label_1de4c8;
        case 0x1de4ccu: goto label_1de4cc;
        case 0x1de4d0u: goto label_1de4d0;
        case 0x1de4d4u: goto label_1de4d4;
        case 0x1de4d8u: goto label_1de4d8;
        case 0x1de4dcu: goto label_1de4dc;
        case 0x1de4e0u: goto label_1de4e0;
        case 0x1de4e4u: goto label_1de4e4;
        case 0x1de4e8u: goto label_1de4e8;
        case 0x1de4ecu: goto label_1de4ec;
        case 0x1de4f0u: goto label_1de4f0;
        case 0x1de4f4u: goto label_1de4f4;
        case 0x1de4f8u: goto label_1de4f8;
        case 0x1de4fcu: goto label_1de4fc;
        case 0x1de500u: goto label_1de500;
        case 0x1de504u: goto label_1de504;
        case 0x1de508u: goto label_1de508;
        case 0x1de50cu: goto label_1de50c;
        case 0x1de510u: goto label_1de510;
        case 0x1de514u: goto label_1de514;
        case 0x1de518u: goto label_1de518;
        case 0x1de51cu: goto label_1de51c;
        case 0x1de520u: goto label_1de520;
        case 0x1de524u: goto label_1de524;
        case 0x1de528u: goto label_1de528;
        case 0x1de52cu: goto label_1de52c;
        default: break;
    }

    ctx->pc = 0x1de4b8u;

label_1de4b8:
    // 0x1de4b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1de4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1de4bc:
    // 0x1de4bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1de4bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de4c0:
    // 0x1de4c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1de4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1de4c4:
    // 0x1de4c4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_1de4c8:
    if (ctx->pc == 0x1DE4C8u) {
        ctx->pc = 0x1DE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4C4u;
        // 0x1de4c8: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE4CCu;
        goto label_1de4cc;
    }
    ctx->pc = 0x1DE4C4u;
    {
        const bool branch_taken_0x1de4c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4C4u;
        // 0x1de4c8: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4c4) {
            ctx->pc = 0x1DE51Cu;
            goto label_1de51c;
        }
    }
    ctx->pc = 0x1DE4CCu;
label_1de4cc:
    // 0x1de4cc: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x1de4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_1de4d0:
    // 0x1de4d0: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_1de4d4:
    if (ctx->pc == 0x1DE4D4u) {
        ctx->pc = 0x1DE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4D0u;
        // 0x1de4d4: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE4D8u;
        goto label_1de4d8;
    }
    ctx->pc = 0x1DE4D0u;
    {
        const bool branch_taken_0x1de4d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4D0u;
        // 0x1de4d4: 0x2408000c  addiu       $t0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4d0) {
            ctx->pc = 0x1DE51Cu;
            goto label_1de51c;
        }
    }
    ctx->pc = 0x1DE4D8u;
label_1de4d8:
    // 0x1de4d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1de4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1de4dc:
    // 0x1de4dc: 0x681818  mult        $v1, $v1, $t0
    ctx->pc = 0x1de4dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1de4e0:
    // 0x1de4e0: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x1de4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1de4e4:
    // 0x1de4e4: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x1de4e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1de4e8:
    // 0x1de4e8: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
label_1de4ec:
    if (ctx->pc == 0x1DE4ECu) {
        ctx->pc = 0x1DE4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4E8u;
        // 0x1de4ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE4F0u;
        goto label_1de4f0;
    }
    ctx->pc = 0x1DE4E8u;
    {
        const bool branch_taken_0x1de4e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4E8u;
        // 0x1de4ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4e8) {
            ctx->pc = 0x1DE520u;
            goto label_1de520;
        }
    }
    ctx->pc = 0x1DE4F0u;
label_1de4f0:
    // 0x1de4f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x1de4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1de4f4:
    // 0x1de4f4: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x1de4f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1de4f8:
    // 0x1de4f8: 0x60e02d  daddu       $gp, $v1, $zero
    ctx->pc = 0x1de4f8u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1de4fc:
    // 0x1de4fc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1de4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1de500:
    // 0x1de500: 0x481818  mult        $v1, $v0, $t0
    ctx->pc = 0x1de500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1de504:
    // 0x1de504: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x1de504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1de508:
    // 0x1de508: 0xe0f809  jalr        $a3
label_1de50c:
    if (ctx->pc == 0x1DE50Cu) {
        ctx->pc = 0x1DE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE508u;
        // 0x1de50c: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE510u;
        goto label_1de510;
    }
    ctx->pc = 0x1DE508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x1DE510u);
        ctx->pc = 0x1DE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE508u;
        // 0x1de50c: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE508u, 0x1DE510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DE510u;
label_1de510:
    // 0x1de510: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1de510u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1de514:
    // 0x1de514: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x1de514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1de518:
    // 0x1de518: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x1de518u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1de51c:
    // 0x1de51c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1de51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1de520:
    // 0x1de520: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x1de520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1de524:
    // 0x1de524: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1de524u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1de528:
    // 0x1de528: 0x3e00008  jr          $ra
label_1de52c:
    if (ctx->pc == 0x1DE52Cu) {
        ctx->pc = 0x1DE52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE528u;
        // 0x1de52c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE530u;
        goto label_fallthrough_0x1de528;
    }
    ctx->pc = 0x1DE528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE528u;
        // 0x1de52c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1de528:
    ctx->pc = 0x1DE530u;
}
