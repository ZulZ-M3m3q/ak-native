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

// Function: sub_001BAD58
// Address: 0x1bad58 - 0x1bae08
void sub_001BAD58_0x1bad58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAD58_0x1bad58");
#endif

    switch (ctx->pc) {
        case 0x1bad6cu: goto label_1bad6c;
        case 0x1bad90u: goto label_1bad90;
        case 0x1badf8u: goto label_1badf8;
        default: break;
    }

    ctx->pc = 0x1bad58u;

    // 0x1bad58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bad58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bad5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bad5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bad60: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bad60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bad64: 0xc06eb94  jal         func_1BAE50
    ctx->pc = 0x1BAD64u;
    SET_GPR_U32(ctx, 31, 0x1BAD6Cu);
    ctx->pc = 0x1BAD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAD64u;
    // 0x1bad68: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAE50u, 0x1BAD64u, 0x1BAD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAD6Cu;
label_1bad6c:
    // 0x1bad6c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BAD6Cu;
    {
        const bool branch_taken_0x1bad6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD6Cu;
        // 0x1bad70: 0x240f0052  addiu       $t7, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad6c) {
            ctx->pc = 0x1BADF8u;
            goto label_1badf8;
        }
    }
    ctx->pc = 0x1BAD74u;
    // 0x1bad74: 0x9609000a  lhu         $t1, 0xA($s0)
    ctx->pc = 0x1bad74u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1bad78: 0xa20f0009  sb          $t7, 0x9($s0)
    ctx->pc = 0x1bad78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 15));
    // 0x1bad7c: 0x260c0020  addiu       $t4, $s0, 0x20
    ctx->pc = 0x1bad7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1bad80: 0x11200016  beqz        $t1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BAD80u;
    {
        const bool branch_taken_0x1bad80 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAD80u;
        // 0x1bad84: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bad80) {
            ctx->pc = 0x1BADDCu;
            goto label_1baddc;
        }
    }
    ctx->pc = 0x1BAD88u;
    // 0x1bad88: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1bad88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bad8c: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x1bad8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1bad90:
    // 0x1bad90: 0x958f0004  lhu         $t7, 0x4($t4)
    ctx->pc = 0x1bad90u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1bad94: 0x258b0018  addiu       $t3, $t4, 0x18
    ctx->pc = 0x1bad94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 24));
    // 0x1bad98: 0x918e0003  lbu         $t6, 0x3($t4)
    ctx->pc = 0x1bad98u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 3)));
    // 0x1bad9c: 0xa5800004  sh          $zero, 0x4($t4)
    ctx->pc = 0x1bad9cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bada0: 0xa18e0001  sb          $t6, 0x1($t4)
    ctx->pc = 0x1bada0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x1bada4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BADA4u;
    {
        const bool branch_taken_0x1bada4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BADA4u;
        // 0x1bada8: 0xa58f0002  sh          $t7, 0x2($t4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bada4) {
            ctx->pc = 0x1BADB8u;
            goto label_1badb8;
        }
    }
    ctx->pc = 0x1BADACu;
    // 0x1badac: 0x916f001e  lbu         $t7, 0x1E($t3)
    ctx->pc = 0x1badacu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 30)));
    // 0x1badb0: 0x55e70005  bnel        $t7, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BADB0u;
    {
        const bool branch_taken_0x1badb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 7));
        if (branch_taken_0x1badb0) {
            ctx->pc = 0x1BADB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BADB0u;
            // 0x1badb4: 0x958f0002  lhu         $t7, 0x2($t4) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BADC8u;
            goto label_1badc8;
        }
    }
    ctx->pc = 0x1BADB8u;
label_1badb8:
    // 0x1badb8: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x1badb8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1badbc: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x1badbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x1badc0: 0xa18f0000  sb          $t7, 0x0($t4)
    ctx->pc = 0x1badc0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1badc4: 0x958f0002  lhu         $t7, 0x2($t4)
    ctx->pc = 0x1badc4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 2)));
label_1badc8:
    // 0x1badc8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1badc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1badcc: 0x149702b  sltu        $t6, $t2, $t1
    ctx->pc = 0x1badccu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1badd0: 0x1e87818  mult        $t7, $t7, $t0
    ctx->pc = 0x1badd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1badd4: 0x15c0ffee  bnez        $t6, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1BADD4u;
    {
        const bool branch_taken_0x1badd4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BADD4u;
        // 0x1badd8: 0x16f6021  addu        $t4, $t3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1badd4) {
            ctx->pc = 0x1BAD90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bad90;
        }
    }
    ctx->pc = 0x1BADDCu;
label_1baddc:
    // 0x1baddc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1baddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bade0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bade0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bade4: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bade4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bade8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bade8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1badec: 0x24a5af08  addiu       $a1, $a1, -0x50F8
    ctx->pc = 0x1badecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946568));
    // 0x1badf0: 0x806eacc  j           func_1BAB30
    ctx->pc = 0x1BADF0u;
    ctx->pc = 0x1BADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BADF0u;
    // 0x1badf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB30u, 0x1BADF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BADF8u;
label_1badf8:
    // 0x1badf8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1badf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1badfc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1badfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bae00: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BAE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAE00u;
        // 0x1bae04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAE08u;
}
