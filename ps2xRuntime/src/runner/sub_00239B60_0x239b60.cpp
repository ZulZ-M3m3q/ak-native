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

// Function: sub_00239B60
// Address: 0x239b60 - 0x239c10
void sub_00239B60_0x239b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239B60_0x239b60");
#endif

    switch (ctx->pc) {
        case 0x239bb0u: goto label_239bb0;
        case 0x239bb8u: goto label_239bb8;
        case 0x239bd8u: goto label_239bd8;
        case 0x239bdcu: goto label_239bdc;
        case 0x239bfcu: goto label_239bfc;
        case 0x239c04u: goto label_239c04;
        default: break;
    }

    ctx->pc = 0x239b60u;

    // 0x239b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x239b64: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x239b64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b68: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x239b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x239b6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x239b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x239b70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x239b74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x239b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b78: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x239b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x239b7c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x239b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x239b80: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x239b80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x239b84: 0x1e66821  addu        $t5, $t7, $a2
    ctx->pc = 0x239b84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x239b88: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x239b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b8c: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x239b8cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x239b90: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x239B90u;
    {
        const bool branch_taken_0x239b90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239B90u;
        // 0x239b94: 0x2dac0fe4  sltiu       $t4, $t5, 0xFE4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)4068) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x239b90) {
            ctx->pc = 0x239C04u;
            goto label_239c04;
        }
    }
    ctx->pc = 0x239B98u;
    // 0x239b98: 0x55800005  bnel        $t4, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x239B98u;
    {
        const bool branch_taken_0x239b98 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x239b98) {
            ctx->pc = 0x239B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239B98u;
            // 0x239b9c: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239BB0u;
            goto label_239bb0;
        }
    }
    ctx->pc = 0x239BA0u;
    // 0x239ba0: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x239ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x239ba4: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x239ba4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x239ba8: 0x1cf680a  movz        $t5, $t6, $t7
    ctx->pc = 0x239ba8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x239bac: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x239bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_239bb0:
    // 0x239bb0: 0xc08e97c  jal         func_23A5F0
    ctx->pc = 0x239BB0u;
    SET_GPR_U32(ctx, 31, 0x239BB8u);
    ctx->pc = 0x23A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A5F0u, 0x239BB0u, 0x239BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239BB8u;
label_239bb8:
    // 0x239bb8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x239bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x239bbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x239bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239bc0: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x239BC0u;
    {
        const bool branch_taken_0x239bc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x239BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239BC0u;
        // 0x239bc4: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239bc0) {
            ctx->pc = 0x239BFCu;
            goto label_239bfc;
        }
    }
    ctx->pc = 0x239BC8u;
    // 0x239bc8: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x239bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x239bcc: 0x2645000c  addiu       $a1, $s2, 0xC
    ctx->pc = 0x239bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x239bd0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x239BD0u;
    SET_GPR_U32(ctx, 31, 0x239BD8u);
    ctx->pc = 0x239BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239BD0u;
    // 0x239bd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x239BD0u, 0x239BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239BD8u;
label_239bd8:
    // 0x239bd8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x239bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_239bdc:
    // 0x239bdc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x239bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x239be0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x239be0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239be4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x239be4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239be8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x239be8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x239bec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x239becu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239bf0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x239bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x239bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x239BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239BF4u;
        // 0x239bf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239BFCu;
label_239bfc:
    // 0x239bfc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x239BFCu;
    {
        const bool branch_taken_0x239bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239BFCu;
        // 0x239c00: 0x2450000c  addiu       $s0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239bfc) {
            ctx->pc = 0x239BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239bdc;
        }
    }
    ctx->pc = 0x239C04u;
label_239c04:
    // 0x239c04: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x239C04u;
    {
        const bool branch_taken_0x239c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C04u;
        // 0x239c08: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239c04) {
            ctx->pc = 0x239BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239bb0;
        }
    }
    ctx->pc = 0x239C0Cu;
    // 0x239c0c: 0x0  nop
    ctx->pc = 0x239c0cu;
    // NOP
    ctx->pc = 0x239c10u;
}
