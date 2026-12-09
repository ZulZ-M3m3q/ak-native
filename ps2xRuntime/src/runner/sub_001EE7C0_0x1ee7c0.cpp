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

// Function: sub_001EE7C0
// Address: 0x1ee7c0 - 0x1ee850
void sub_001EE7C0_0x1ee7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE7C0_0x1ee7c0");
#endif

    switch (ctx->pc) {
        case 0x1ee7f8u: goto label_1ee7f8;
        case 0x1ee830u: goto label_1ee830;
        default: break;
    }

    ctx->pc = 0x1ee7c0u;

label_1ee7c0:
    // 0x1ee7c0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1ee7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1ee7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE7C4u;
        // 0x1ee7c8: 0x24424f17  addiu       $v0, $v0, 0x4F17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20247));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE7CCu;
    // 0x1ee7cc: 0x0  nop
    ctx->pc = 0x1ee7ccu;
    // NOP
    // 0x1ee7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ee7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ee7d4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1ee7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee7d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ee7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ee7dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ee7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ee7e0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ee7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ee7e4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1ee7e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee7e8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ee7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ee7ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee7ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee7f0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EE7F0u;
    SET_GPR_U32(ctx, 31, 0x1EE7F8u);
    ctx->pc = 0x1EE7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE7F0u;
    // 0x1ee7f4: 0x30f200ff  andi        $s2, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EE7F0u, 0x1EE7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7F8u;
label_1ee7f8:
    // 0x1ee7f8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ee7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ee7fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ee7fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee800: 0x25ef9ae8  addiu       $t7, $t7, -0x6518
    ctx->pc = 0x1ee800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941416));
    // 0x1ee804: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1ee804u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee808: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE808u;
    {
        const bool branch_taken_0x1ee808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE808u;
        // 0x1ee80c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee808) {
            ctx->pc = 0x1EE818u;
            goto label_1ee818;
        }
    }
    ctx->pc = 0x1EE810u;
    // 0x1ee810: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EE810u;
    {
        const bool branch_taken_0x1ee810 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee810) {
            ctx->pc = 0x1EE814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE810u;
            // 0x1ee814: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE818u;
            goto label_1ee818;
        }
    }
    ctx->pc = 0x1EE818u;
label_1ee818:
    // 0x1ee818: 0xa22e000c  sb          $t6, 0xC($s1)
    ctx->pc = 0x1ee818u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ee81c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1ee81cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1ee820: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE820u;
    {
        const bool branch_taken_0x1ee820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE820u;
        // 0x1ee824: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee820) {
            ctx->pc = 0x1EE830u;
            goto label_1ee830;
        }
    }
    ctx->pc = 0x1EE828u;
    // 0x1ee828: 0xc07b9f0  jal         func_1EE7C0
    ctx->pc = 0x1EE828u;
    SET_GPR_U32(ctx, 31, 0x1EE830u);
    ctx->pc = 0x1EE7C0u;
    goto label_1ee7c0;
    ctx->pc = 0x1EE830u;
label_1ee830:
    // 0x1ee830: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1ee830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x1ee834: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ee834u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee838: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ee838u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ee83c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ee83cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee840: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ee840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ee844: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE844u;
        // 0x1ee848: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE84Cu;
    // 0x1ee84c: 0x0  nop
    ctx->pc = 0x1ee84cu;
    // NOP
    ctx->pc = 0x1ee850u;
}
