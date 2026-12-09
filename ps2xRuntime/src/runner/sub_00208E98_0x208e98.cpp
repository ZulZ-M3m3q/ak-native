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

// Function: sub_00208E98
// Address: 0x208e98 - 0x208f40
void sub_00208E98_0x208e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208E98_0x208e98");
#endif

    switch (ctx->pc) {
        case 0x208ec4u: goto label_208ec4;
        case 0x208ef0u: goto label_208ef0;
        case 0x208efcu: goto label_208efc;
        case 0x208f14u: goto label_208f14;
        case 0x208f2cu: goto label_208f2c;
        default: break;
    }

    ctx->pc = 0x208e98u;

    // 0x208e98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208e9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x208e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x208ea0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x208ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x208ea4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x208ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x208ea8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x208ea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208eac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x208eacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208eb0: 0x8c8e004c  lw          $t6, 0x4C($a0)
    ctx->pc = 0x208eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x208eb4: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x208EB4u;
    {
        const bool branch_taken_0x208eb4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x208EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EB4u;
        // 0x208eb8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208eb4) {
            ctx->pc = 0x208ED4u;
            goto label_208ed4;
        }
    }
    ctx->pc = 0x208EBCu;
    // 0x208ebc: 0xc0827d0  jal         func_209F40
    ctx->pc = 0x208EBCu;
    SET_GPR_U32(ctx, 31, 0x208EC4u);
    ctx->pc = 0x208EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208EBCu;
    // 0x208ec0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209F40u, 0x208EBCu, 0x208EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208EC4u;
label_208ec4:
    // 0x208ec4: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x208ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x208ec8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x208ec8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ecc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x208ECCu;
    {
        const bool branch_taken_0x208ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208ECCu;
        // 0x208ed0: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ecc) {
            ctx->pc = 0x208EFCu;
            goto label_208efc;
        }
    }
    ctx->pc = 0x208ED4u;
label_208ed4:
    // 0x208ed4: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x208ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x208ed8: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x208ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x208edc: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x208edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x208ee0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x208EE0u;
    {
        const bool branch_taken_0x208ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EE0u;
        // 0x208ee4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ee0) {
            ctx->pc = 0x208F14u;
            goto label_208f14;
        }
    }
    ctx->pc = 0x208EE8u;
    // 0x208ee8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x208ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x208eec: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x208eecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_208ef0:
    // 0x208ef0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x208ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x208ef4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x208ef4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208ef8: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x208ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_208efc:
    // 0x208efc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x208efcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208f00: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x208f00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x208f04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x208f08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x208f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x208F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208F0Cu;
        // 0x208f10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208F14u;
label_208f14:
    // 0x208f14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x208f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f18: 0x22f8004  sllv        $s0, $t7, $s1
    ctx->pc = 0x208f18u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 17) & 0x1F));
    // 0x208f1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x208f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208f20: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x208f20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x208f24: 0xc0827d0  jal         func_209F40
    ctx->pc = 0x208F24u;
    SET_GPR_U32(ctx, 31, 0x208F2Cu);
    ctx->pc = 0x208F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208F24u;
    // 0x208f28: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209F40u, 0x208F24u, 0x208F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208F2Cu;
label_208f2c:
    // 0x208f2c: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x208F2Cu;
    {
        const bool branch_taken_0x208f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208F2Cu;
        // 0x208f30: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208f2c) {
            ctx->pc = 0x208EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208efc;
        }
    }
    ctx->pc = 0x208F34u;
    // 0x208f34: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x208f34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x208f38: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x208F38u;
    {
        const bool branch_taken_0x208f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208F38u;
        // 0x208f3c: 0xac500008  sw          $s0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208f38) {
            ctx->pc = 0x208EF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208F40u;
}
