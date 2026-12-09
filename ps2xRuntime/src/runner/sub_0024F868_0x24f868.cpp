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

// Function: sub_0024F868
// Address: 0x24f868 - 0x24f8f0
void sub_0024F868_0x24f868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F868_0x24f868");
#endif

    switch (ctx->pc) {
        case 0x24f8acu: goto label_24f8ac;
        case 0x24f8d0u: goto label_24f8d0;
        default: break;
    }

    ctx->pc = 0x24f868u;

    // 0x24f868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f86c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24f86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24f870: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24f870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24f874: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24f874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24f878: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24f878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f87c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24f87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24f880: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24f880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f884: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24f884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24f888: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24f888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f88c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24f88cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f890: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24f890u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24f894: 0x1e7782b  sltu        $t7, $t7, $a3
    ctx->pc = 0x24f894u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x24f898: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F898u;
    {
        const bool branch_taken_0x24f898 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F898u;
        // 0x24f89c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f898) {
            ctx->pc = 0x24F8B0u;
            goto label_24f8b0;
        }
    }
    ctx->pc = 0x24F8A0u;
    // 0x24f8a0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24f8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24f8a4: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24F8A4u;
    SET_GPR_U32(ctx, 31, 0x24F8ACu);
    ctx->pc = 0x24F8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F8A4u;
    // 0x24f8a8: 0x248437e8  addiu       $a0, $a0, 0x37E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24F8A4u, 0x24F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F8ACu;
label_24f8ac:
    // 0x24f8ac: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x24f8acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_24f8b0:
    // 0x24f8b0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x24f8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24f8b4: 0x1d12821  addu        $a1, $t6, $s1
    ctx->pc = 0x24f8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x24f8b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24f8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f8bc: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x24f8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x24f8c0: 0x1f0702b  sltu        $t6, $t7, $s0
    ctx->pc = 0x24f8c0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x24f8c4: 0x1ee800b  movn        $s0, $t7, $t6
    ctx->pc = 0x24f8c4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
    // 0x24f8c8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x24F8C8u;
    SET_GPR_U32(ctx, 31, 0x24F8D0u);
    ctx->pc = 0x24F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F8C8u;
    // 0x24f8cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x24F8C8u, 0x24F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F8D0u;
label_24f8d0:
    // 0x24f8d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24f8d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f8d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24f8d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24f8d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24f8d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f8dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24f8dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f8e0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24f8e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24f8e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24f8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x24F8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F8E8u;
        // 0x24f8ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F8F0u;
}
