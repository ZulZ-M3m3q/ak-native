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

// Function: sub_0024B7B8
// Address: 0x24b7b8 - 0x24b888
void sub_0024B7B8_0x24b7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B7B8_0x24b7b8");
#endif

    switch (ctx->pc) {
        case 0x24b7e4u: goto label_24b7e4;
        case 0x24b814u: goto label_24b814;
        case 0x24b848u: goto label_24b848;
        case 0x24b870u: goto label_24b870;
        default: break;
    }

    ctx->pc = 0x24b7b8u;

    // 0x24b7b8: 0x1080002b  beqz        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x24B7B8u;
    {
        const bool branch_taken_0x24b7b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B7B8u;
        // 0x24b7bc: 0x2484ffc0  addiu       $a0, $a0, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b7b8) {
            ctx->pc = 0x24B868u;
            goto label_24b868;
        }
    }
    ctx->pc = 0x24B7C0u;
    // 0x24b7c0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x24b7c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x24b7c4: 0x8dcfbfec  lw          $t7, -0x4014($t6)
    ctx->pc = 0x24b7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFECu));
    // 0x24b7c8: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x24b7c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24b7cc: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x24b7ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24b7d0: 0x15e00027  bnez        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x24B7D0u;
    {
        const bool branch_taken_0x24b7d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B7D0u;
        // 0x24b7d4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b7d0) {
            ctx->pc = 0x24B870u;
            goto label_24b870;
        }
    }
    ctx->pc = 0x24B7D8u;
    // 0x24b7d8: 0x25af003f  addiu       $t7, $t5, 0x3F
    ctx->pc = 0x24b7d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 63));
    // 0x24b7dc: 0x240effc0  addiu       $t6, $zero, -0x40
    ctx->pc = 0x24b7dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x24b7e0: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x24b7e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_24b7e4:
    // 0x24b7e4: 0x25ec0040  addiu       $t4, $t7, 0x40
    ctx->pc = 0x24b7e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x24b7e8: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x24b7e8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x24b7ec: 0x8d6fbfe8  lw          $t7, -0x4018($t3)
    ctx->pc = 0x24b7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFE8u));
    // 0x24b7f0: 0x8c7021  addu        $t6, $a0, $t4
    ctx->pc = 0x24b7f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x24b7f4: 0x15ee0007  bne         $t7, $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x24B7F4u;
    {
        const bool branch_taken_0x24b7f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x24B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B7F4u;
        // 0x24b7f8: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b7f4) {
            ctx->pc = 0x24B814u;
            goto label_24b814;
        }
    }
    ctx->pc = 0x24B7FCu;
    // 0x24b7fc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x24b7fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x24b800: 0xad64bfe8  sw          $a0, -0x4018($t3)
    ctx->pc = 0x24b800u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294950888), GPR_U32(ctx, 4));
    // 0x24b804: 0x8dcfbfe0  lw          $t7, -0x4020($t6)
    ctx->pc = 0x24b804u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFE0u));
    // 0x24b808: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x24b808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x24b80c: 0x3e00008  jr          $ra
    ctx->pc = 0x24B80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B80Cu;
        // 0x24b810: 0xadcfbfe0  sw          $t7, -0x4020($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294950880), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B814u;
label_24b814:
    // 0x24b814: 0x8dcfbfec  lw          $t7, -0x4014($t6)
    ctx->pc = 0x24b814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950892)));
    // 0x24b818: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x24b818u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x24b81c: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x24B81Cu;
    {
        const bool branch_taken_0x24b81c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x24B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B81Cu;
        // 0x24b820: 0x3c0c0038  lui         $t4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b81c) {
            ctx->pc = 0x24B848u;
            goto label_24b848;
        }
    }
    ctx->pc = 0x24B824u;
    // 0x24b824: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x24b824u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x24b828: 0x8dcfbfe4  lw          $t7, -0x401C($t6)
    ctx->pc = 0x24b828u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BFE4u));
    // 0x24b82c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24B82Cu;
    {
        const bool branch_taken_0x24b82c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b82c) {
            ctx->pc = 0x24B830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B82Cu;
            // 0x24b830: 0xade40004  sw          $a0, 0x4($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B834u;
            goto label_24b834;
        }
    }
    ctx->pc = 0x24B834u;
label_24b834:
    // 0x24b834: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x24b834u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x24b838: 0x8dcfbfe4  lw          $t7, -0x401C($t6)
    ctx->pc = 0x24b838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950884)));
    // 0x24b83c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24b83cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24b840: 0x3e00008  jr          $ra
    ctx->pc = 0x24B840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B840u;
        // 0x24b844: 0xadc4bfe4  sw          $a0, -0x401C($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294950884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B848u;
label_24b848:
    // 0x24b848: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x24b848u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x24b84c: 0x8d8fbff8  lw          $t7, -0x4008($t4)
    ctx->pc = 0x24b84cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950904)));
    // 0x24b850: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x24b850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x24b854: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x24b854u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x24b858: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x24b858u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x24b85c: 0x8d8fbff8  lw          $t7, -0x4008($t4)
    ctx->pc = 0x24b85cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294950904)));
    // 0x24b860: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x24b860u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x24b864: 0xada40000  sw          $a0, 0x0($t5)
    ctx->pc = 0x24b864u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 4));
label_24b868:
    // 0x24b868: 0x3e00008  jr          $ra
    ctx->pc = 0x24B868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B870u;
label_24b870:
    // 0x24b870: 0x8deebff0  lw          $t6, -0x4010($t7)
    ctx->pc = 0x24b870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294950896)));
    // 0x24b874: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x24b874u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x24b878: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x24b878u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b87c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x24b87cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x24b880: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x24B880u;
    {
        const bool branch_taken_0x24b880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B880u;
        // 0x24b884: 0x1cf7804  sllv        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b880) {
            ctx->pc = 0x24B7E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b7e4;
        }
    }
    ctx->pc = 0x24B888u;
}
