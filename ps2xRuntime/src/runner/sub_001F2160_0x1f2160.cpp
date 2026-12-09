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

// Function: sub_001F2160
// Address: 0x1f2160 - 0x1f21e8
void sub_001F2160_0x1f2160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2160_0x1f2160");
#endif

    switch (ctx->pc) {
        case 0x1f219cu: goto label_1f219c;
        case 0x1f21a4u: goto label_1f21a4;
        case 0x1f21b8u: goto label_1f21b8;
        default: break;
    }

    ctx->pc = 0x1f2160u;

    // 0x1f2160: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f2160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f2164: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1f2164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1f2168: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1f2168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f216c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1f216cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1f2170: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1f2170u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2174: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f2174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2178: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1f2178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1f217c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1f217cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2180: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1f2180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1f2184: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f2184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f2188: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f2188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f218c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f218cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f2190: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1f2190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f2194: 0xc07c7c4  jal         func_1F1F10
    ctx->pc = 0x1F2194u;
    SET_GPR_U32(ctx, 31, 0x1F219Cu);
    ctx->pc = 0x1F2198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2194u;
    // 0x1f2198: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1F10u, 0x1F2194u, 0x1F219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F219Cu;
label_1f219c:
    // 0x1f219c: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x1F219Cu;
    SET_GPR_U32(ctx, 31, 0x1F21A4u);
    ctx->pc = 0x1F21A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F219Cu;
    // 0x1f21a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x1F219Cu, 0x1F21A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F21A4u;
label_1f21a4:
    // 0x1f21a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f21a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f21a8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F21A8u;
    {
        const bool branch_taken_0x1f21a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F21A8u;
        // 0x1f21ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f21a8) {
            ctx->pc = 0x1F21CCu;
            goto label_1f21cc;
        }
    }
    ctx->pc = 0x1F21B0u;
    // 0x1f21b0: 0xc07f750  jal         func_1FDD40
    ctx->pc = 0x1F21B0u;
    SET_GPR_U32(ctx, 31, 0x1F21B8u);
    ctx->pc = 0x1FDD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDD40u, 0x1F21B0u, 0x1F21B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F21B8u;
label_1f21b8:
    // 0x1f21b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F21B8u;
    {
        const bool branch_taken_0x1f21b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F21BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F21B8u;
        // 0x1f21bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f21b8) {
            ctx->pc = 0x1F21CCu;
            goto label_1f21cc;
        }
    }
    ctx->pc = 0x1F21C0u;
    // 0x1f21c0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f21c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f21c4: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x1f21c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f21c8: 0xa22f0004  sb          $t7, 0x4($s1)
    ctx->pc = 0x1f21c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 15));
label_1f21cc:
    // 0x1f21cc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1f21ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f21d0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1f21d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f21d4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1f21d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f21d8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1f21d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f21dc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1f21dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f21e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F21E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F21E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F21E0u;
        // 0x1f21e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F21E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F21E8u;
}
