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

// Function: sub_001BBDA8
// Address: 0x1bbda8 - 0x1bbec0
void sub_001BBDA8_0x1bbda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBDA8_0x1bbda8");
#endif

    switch (ctx->pc) {
        case 0x1bbde4u: goto label_1bbde4;
        case 0x1bbe20u: goto label_1bbe20;
        case 0x1bbe68u: goto label_1bbe68;
        case 0x1bbe9cu: goto label_1bbe9c;
        case 0x1bbeb8u: goto label_1bbeb8;
        default: break;
    }

    ctx->pc = 0x1bbda8u;

    // 0x1bbda8: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bbda8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bbdac: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1bbdacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1bbdb0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1bbdb0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbdb4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1bbdb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1bbdb8: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1bbdb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1bbdbc: 0x35cec0cd  ori         $t6, $t6, 0xC0CD
    ctx->pc = 0x1bbdbcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)49357);
    // 0x1bbdc0: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1bbdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1bbdc4: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1bbdc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bbdc8: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1bbdc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1bbdcc: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x1bbdccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
    // 0x1bbdd0: 0x91ae0002  lbu         $t6, 0x2($t5)
    ctx->pc = 0x1bbdd0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1bbdd4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1bbdd4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1bbdd8: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x1BBDD8u;
    {
        const bool branch_taken_0x1bbdd8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBDD8u;
        // 0x1bbddc: 0x25ac0004  addiu       $t4, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbdd8) {
            ctx->pc = 0x1BBE08u;
            goto label_1bbe08;
        }
    }
    ctx->pc = 0x1BBDE0u;
    // 0x1bbde0: 0x1c0502d  daddu       $t2, $t6, $zero
    ctx->pc = 0x1bbde0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1bbde4:
    // 0x1bbde4: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x1bbde4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1bbde8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1bbde8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1bbdec: 0x16a682b  sltu        $t5, $t3, $t2
    ctx->pc = 0x1bbdecu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1bbdf0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x1bbdf0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1bbdf4: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1bbdf4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bbdf8: 0xa18e0000  sb          $t6, 0x0($t4)
    ctx->pc = 0x1bbdf8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1bbdfc: 0x15a0fff9  bnez        $t5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BBDFCu;
    {
        const bool branch_taken_0x1bbdfc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBDFCu;
        // 0x1bbe00: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbdfc) {
            ctx->pc = 0x1BBDE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbde4;
        }
    }
    ctx->pc = 0x1BBE04u;
    // 0x1bbe04: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x1bbe04u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1bbe08:
    // 0x1bbe08: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1bbe08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bbe0c: 0xac8c0008  sw          $t4, 0x8($a0)
    ctx->pc = 0x1bbe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 12));
    // 0x1bbe10: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1bbe10u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1bbe14: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBE14u;
        // 0x1bbe18: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBE1Cu;
    // 0x1bbe1c: 0x0  nop
    ctx->pc = 0x1bbe1cu;
    // NOP
label_1bbe20:
    // 0x1bbe20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbe24: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1bbe24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bbe28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bbe28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bbe2c: 0x3c0d0100  lui         $t5, 0x100
    ctx->pc = 0x1bbe2cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)256 << 16));
    // 0x1bbe30: 0x35ad0500  ori         $t5, $t5, 0x500
    ctx->pc = 0x1bbe30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1280);
    // 0x1bbe34: 0x25eb000c  addiu       $t3, $t7, 0xC
    ctx->pc = 0x1bbe34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1bbe38: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1bbe38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1bbe3c: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1bbe3cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x1bbe40: 0xe7202  srl         $t6, $t6, 8
    ctx->pc = 0x1bbe40u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x1bbe44: 0x916d0003  lbu         $t5, 0x3($t3)
    ctx->pc = 0x1bbe44u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x1bbe48: 0x240f0070  addiu       $t7, $zero, 0x70
    ctx->pc = 0x1bbe48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1bbe4c: 0x15af0017  bne         $t5, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BBE4Cu;
    {
        const bool branch_taken_0x1bbe4c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BBE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBE4Cu;
        // 0x1bbe50: 0x31ca000f  andi        $t2, $t6, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbe4c) {
            ctx->pc = 0x1BBEACu;
            goto label_1bbeac;
        }
    }
    ctx->pc = 0x1BBE54u;
    // 0x1bbe54: 0x25490001  addiu       $t1, $t2, 0x1
    ctx->pc = 0x1bbe54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1bbe58: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1bbe58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bbe5c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x1bbe5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bbe60: 0x24080070  addiu       $t0, $zero, 0x70
    ctx->pc = 0x1bbe60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1bbe64: 0x956f0000  lhu         $t7, 0x0($t3)
    ctx->pc = 0x1bbe64u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
label_1bbe68:
    // 0x1bbe68: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BBE68u;
    {
        const bool branch_taken_0x1bbe68 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bbe68) {
            ctx->pc = 0x1BBE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBE68u;
            // 0x1bbe6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBE70u;
            goto label_1bbe70;
        }
    }
    ctx->pc = 0x1BBE70u;
label_1bbe70:
    // 0x1bbe70: 0x31ef3fff  andi        $t7, $t7, 0x3FFF
    ctx->pc = 0x1bbe70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16383);
    // 0x1bbe74: 0x916d0002  lbu         $t5, 0x2($t3)
    ctx->pc = 0x1bbe74u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1bbe78: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bbe78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1bbe7c: 0x1ea001b  divu        $zero, $t7, $t2
    ctx->pc = 0x1bbe7cu;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1bbe80: 0x7812  mflo        $t7
    ctx->pc = 0x1bbe80u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1bbe84: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1bbe84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1bbe88: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1bbe88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bbe8c: 0x25ce8001  addiu       $t6, $t6, -0x7FFF
    ctx->pc = 0x1bbe8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294934529));
    // 0x1bbe90: 0x15a90009  bne         $t5, $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BBE90u;
    {
        const bool branch_taken_0x1bbe90 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 9));
        ctx->pc = 0x1BBE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBE90u;
        // 0x1bbe94: 0xa56e0000  sh          $t6, 0x0($t3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbe90) {
            ctx->pc = 0x1BBEB8u;
            goto label_1bbeb8;
        }
    }
    ctx->pc = 0x1BBE98u;
    // 0x1bbe98: 0xa1660002  sb          $a2, 0x2($t3)
    ctx->pc = 0x1bbe98u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 2), (uint8_t)GPR_U32(ctx, 6));
label_1bbe9c:
    // 0x1bbe9c: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1bbe9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1bbea0: 0x916f0003  lbu         $t7, 0x3($t3)
    ctx->pc = 0x1bbea0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x1bbea4: 0x51e8fff0  beql        $t7, $t0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1BBEA4u;
    {
        const bool branch_taken_0x1bbea4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 8));
        if (branch_taken_0x1bbea4) {
            ctx->pc = 0x1BBEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBEA4u;
            // 0x1bbea8: 0x956f0000  lhu         $t7, 0x0($t3) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBE68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbe68;
        }
    }
    ctx->pc = 0x1BBEACu;
label_1bbeac:
    // 0x1bbeac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bbeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbeb0: 0x806ed96  j           func_1BB658
    ctx->pc = 0x1BBEB0u;
    ctx->pc = 0x1BBEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBEB0u;
    // 0x1bbeb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB658u, 0x1BBEB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BBEB8u;
label_1bbeb8:
    // 0x1bbeb8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BBEB8u;
    {
        const bool branch_taken_0x1bbeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBEB8u;
        // 0x1bbebc: 0xa1670002  sb          $a3, 0x2($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 2), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbeb8) {
            ctx->pc = 0x1BBE9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbe9c;
        }
    }
    ctx->pc = 0x1BBEC0u;
}
