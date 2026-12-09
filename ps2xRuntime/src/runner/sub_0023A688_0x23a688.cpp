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

// Function: sub_0023A688
// Address: 0x23a688 - 0x23a730
void sub_0023A688_0x23a688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A688_0x23a688");
#endif

    switch (ctx->pc) {
        case 0x23a6d4u: goto label_23a6d4;
        case 0x23a6f0u: goto label_23a6f0;
        case 0x23a708u: goto label_23a708;
        default: break;
    }

    ctx->pc = 0x23a688u;

    // 0x23a688: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23a688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23a68c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23a68cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23a690: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23a690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23a694: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23a694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23a698: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23a698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23a69c: 0x1078023  subu        $s0, $t0, $a3
    ctx->pc = 0x23a69cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x23a6a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23a6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x23a6a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23a6a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6a8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x23a6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x23a6ac: 0xc59023  subu        $s2, $a2, $a1
    ctx->pc = 0x23a6acu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x23a6b0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23a6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23a6b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23a6b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6b8: 0x8deebdb0  lw          $t6, -0x4250($t7)
    ctx->pc = 0x23a6b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950320)));
    // 0x23a6bc: 0x20e702b  sltu        $t6, $s0, $t6
    ctx->pc = 0x23a6bcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x23a6c0: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A6C0u;
    {
        const bool branch_taken_0x23a6c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6C0u;
        // 0x23a6c4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a6c0) {
            ctx->pc = 0x23A6D4u;
            goto label_23a6d4;
        }
    }
    ctx->pc = 0x23A6C8u;
    // 0x23a6c8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x23a6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x23a6cc: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x23A6CCu;
    SET_GPR_U32(ctx, 31, 0x23A6D4u);
    ctx->pc = 0x23A6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6CCu;
    // 0x23a6d0: 0x2484b008  addiu       $a0, $a0, -0x4FF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x23A6CCu, 0x23A6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6D4u;
label_23a6d4:
    // 0x23a6d4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23a6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23a6d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23a6d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23a6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x23a6e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6e4: 0x26f9023  subu        $s2, $s3, $t7
    ctx->pc = 0x23a6e4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x23a6e8: 0xc08e82e  jal         func_23A0B8
    ctx->pc = 0x23A6E8u;
    SET_GPR_U32(ctx, 31, 0x23A6F0u);
    ctx->pc = 0x23A6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6E8u;
    // 0x23a6ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A0B8u, 0x23A6E8u, 0x23A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6F0u;
label_23a6f0:
    // 0x23a6f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x23a6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6f4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A6F4u;
    {
        const bool branch_taken_0x23a6f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6F4u;
        // 0x23a6f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a6f4) {
            ctx->pc = 0x23A708u;
            goto label_23a708;
        }
    }
    ctx->pc = 0x23A6FCu;
    // 0x23a6fc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x23a6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23a700: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x23A700u;
    SET_GPR_U32(ctx, 31, 0x23A708u);
    ctx->pc = 0x23A704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A700u;
    // 0x23a704: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x23A700u, 0x23A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A708u;
label_23a708:
    // 0x23a708: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23a708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a70c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23a70cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a710: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23a710u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23a714: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23a714u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a718: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x23a718u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23a71c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x23a71cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a720: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23a720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23a724: 0x3e00008  jr          $ra
    ctx->pc = 0x23A724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A724u;
        // 0x23a728: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A72Cu;
    // 0x23a72c: 0x0  nop
    ctx->pc = 0x23a72cu;
    // NOP
    ctx->pc = 0x23a730u;
}
