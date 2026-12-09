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

// Function: sub_0025EF78
// Address: 0x25ef78 - 0x25f018
void sub_0025EF78_0x25ef78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EF78_0x25ef78");
#endif

    switch (ctx->pc) {
        case 0x25efd0u: goto label_25efd0;
        case 0x25efe0u: goto label_25efe0;
        default: break;
    }

    ctx->pc = 0x25ef78u;

label_25ef78:
    // 0x25ef78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ef78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25ef7c: 0x1287823  subu        $t7, $t1, $t0
    ctx->pc = 0x25ef7cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x25ef80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25ef80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25ef84: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25ef84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25ef88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25ef8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25ef8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25ef90: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25ef90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef94: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x25ef94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25ef98: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x25ef98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef9c: 0x59600  sll         $s2, $a1, 24
    ctx->pc = 0x25ef9cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x25efa0: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x25efa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25efa4: 0x822d0000  lb          $t5, 0x0($s1)
    ctx->pc = 0x25efa4u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25efa8: 0x1af782a  slt         $t7, $t5, $t7
    ctx->pc = 0x25efa8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x25efac: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x25EFACu;
    {
        const bool branch_taken_0x25efac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EFACu;
        // 0x25efb0: 0x129603  sra         $s2, $s2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25efac) {
            ctx->pc = 0x25EFE0u;
            goto label_25efe0;
        }
    }
    ctx->pc = 0x25EFB4u;
    // 0x25efb4: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x25efb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25efb8: 0x12d4823  subu        $t1, $t1, $t5
    ctx->pc = 0x25efb8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x25efbc: 0xc73026  xor         $a2, $a2, $a3
    ctx->pc = 0x25efbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 7));
    // 0x25efc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25efc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25efc4: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x25efc4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x25efc8: 0xc097bde  jal         func_25EF78
    ctx->pc = 0x25EFC8u;
    SET_GPR_U32(ctx, 31, 0x25EFD0u);
    ctx->pc = 0x25EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EFC8u;
    // 0x25efcc: 0x2263021  addu        $a2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EF78u;
    goto label_25ef78;
    ctx->pc = 0x25EFD0u;
label_25efd0:
    // 0x25efd0: 0x822f0000  lb          $t7, 0x0($s1)
    ctx->pc = 0x25efd0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25efd4: 0xa0520000  sb          $s2, 0x0($v0)
    ctx->pc = 0x25efd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x25efd8: 0x20f3023  subu        $a2, $s0, $t7
    ctx->pc = 0x25efd8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x25efdc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25efdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_25efe0:
    // 0x25efe0: 0x90cf0000  lbu         $t7, 0x0($a2)
    ctx->pc = 0x25efe0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25efe4: 0xa04f0000  sb          $t7, 0x0($v0)
    ctx->pc = 0x25efe4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x25efe8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x25efe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x25efec: 0x0  nop
    ctx->pc = 0x25efecu;
    // NOP
    // 0x25eff0: 0x0  nop
    ctx->pc = 0x25eff0u;
    // NOP
    // 0x25eff4: 0x14d0fffa  bne         $a2, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25EFF4u;
    {
        const bool branch_taken_0x25eff4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 16));
        ctx->pc = 0x25EFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EFF4u;
        // 0x25eff8: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eff4) {
            ctx->pc = 0x25EFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25efe0;
        }
    }
    ctx->pc = 0x25EFFCu;
    // 0x25effc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25effcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f000: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25f000u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25f004: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25f004u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f008: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x25f008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25f00c: 0x3e00008  jr          $ra
    ctx->pc = 0x25F00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F00Cu;
        // 0x25f010: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F014u;
    // 0x25f014: 0x0  nop
    ctx->pc = 0x25f014u;
    // NOP
    ctx->pc = 0x25f018u;
}
