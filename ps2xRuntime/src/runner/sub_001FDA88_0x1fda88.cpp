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

// Function: sub_001FDA88
// Address: 0x1fda88 - 0x1fdb60
void sub_001FDA88_0x1fda88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDA88_0x1fda88");
#endif

    switch (ctx->pc) {
        case 0x1fdaacu: goto label_1fdaac;
        case 0x1fdab0u: goto label_1fdab0;
        case 0x1fdac0u: goto label_1fdac0;
        case 0x1fdaecu: goto label_1fdaec;
        case 0x1fdafcu: goto label_1fdafc;
        case 0x1fdb08u: goto label_1fdb08;
        case 0x1fdb1cu: goto label_1fdb1c;
        default: break;
    }

    ctx->pc = 0x1fda88u;

    // 0x1fda88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fda88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fda8c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fda8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fda90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fda90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fda94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fda94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fda98: 0x8c8f0038  lw          $t7, 0x38($a0)
    ctx->pc = 0x1fda98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1fda9c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDA9Cu;
    {
        const bool branch_taken_0x1fda9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FDAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDA9Cu;
        // 0x1fdaa0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fda9c) {
            ctx->pc = 0x1FDAACu;
            goto label_1fdaac;
        }
    }
    ctx->pc = 0x1FDAA4u;
    // 0x1fdaa4: 0xc07f6e8  jal         func_1FDBA0
    ctx->pc = 0x1FDAA4u;
    SET_GPR_U32(ctx, 31, 0x1FDAACu);
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x1FDAA4u, 0x1FDAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDAACu;
label_1fdaac:
    // 0x1fdaac: 0x263001d8  addiu       $s0, $s1, 0x1D8
    ctx->pc = 0x1fdaacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
label_1fdab0:
    // 0x1fdab0: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1fdab0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1fdab4: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1fdab4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1fdab8: 0x5c00006  bltz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDAB8u;
    {
        const bool branch_taken_0x1fdab8 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x1FDABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAB8u;
        // 0x1fdabc: 0x8e0d0008  lw          $t5, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdab8) {
            ctx->pc = 0x1FDAD4u;
            goto label_1fdad4;
        }
    }
    ctx->pc = 0x1FDAC0u;
label_1fdac0:
    // 0x1fdac0: 0x85af000c  lh          $t7, 0xC($t5)
    ctx->pc = 0x1fdac0u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1fdac4: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FDAC4u;
    {
        const bool branch_taken_0x1fdac4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAC4u;
        // 0x1fdac8: 0x25ceffff  addiu       $t6, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdac4) {
            ctx->pc = 0x1FDB1Cu;
            goto label_1fdb1c;
        }
    }
    ctx->pc = 0x1FDACCu;
    // 0x1fdacc: 0x5c1fffc  bgez        $t6, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1FDACCu;
    {
        const bool branch_taken_0x1fdacc = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1FDAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDACCu;
        // 0x1fdad0: 0x25ad0058  addiu       $t5, $t5, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdacc) {
            ctx->pc = 0x1FDAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdac0;
        }
    }
    ctx->pc = 0x1FDAD4u;
label_1fdad4:
    // 0x1fdad4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1fdad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fdad8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x1FDAD8u;
    {
        const bool branch_taken_0x1fdad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdad8) {
            ctx->pc = 0x1FDADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FDAD8u;
            // 0x1fdadc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FDAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdab0;
        }
    }
    ctx->pc = 0x1FDAE0u;
    // 0x1fdae0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fdae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdae4: 0xc07f686  jal         func_1FDA18
    ctx->pc = 0x1FDAE4u;
    SET_GPR_U32(ctx, 31, 0x1FDAECu);
    ctx->pc = 0x1FDAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDAE4u;
    // 0x1fdae8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDA18u, 0x1FDAE4u, 0x1FDAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDAECu;
label_1fdaec:
    // 0x1fdaec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDAECu;
    {
        const bool branch_taken_0x1fdaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAECu;
        // 0x1fdaf0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdaec) {
            ctx->pc = 0x1FDAFCu;
            goto label_1fdafc;
        }
    }
    ctx->pc = 0x1FDAF4u;
    // 0x1fdaf4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1FDAF4u;
    {
        const bool branch_taken_0x1fdaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDAF4u;
        // 0x1fdaf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdaf4) {
            ctx->pc = 0x1FDAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdab0;
        }
    }
    ctx->pc = 0x1FDAFCu;
label_1fdafc:
    // 0x1fdafc: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1fdafcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1fdb00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fdb00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb04: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1fdb04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1fdb08:
    // 0x1fdb08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fdb08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdb0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fdb0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fdb10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fdb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fdb14: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB14u;
        // 0x1fdb18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDB1Cu;
label_1fdb1c:
    // 0x1fdb1c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fdb1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fdb20: 0xadb10054  sw          $s1, 0x54($t5)
    ctx->pc = 0x1fdb20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 17));
    // 0x1fdb24: 0xa5af000c  sh          $t7, 0xC($t5)
    ctx->pc = 0x1fdb24u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x1fdb28: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1fdb28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdb2c: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1fdb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x1fdb30: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fdb30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fdb34: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x1fdb34u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x1fdb38: 0xa5af000e  sh          $t7, 0xE($t5)
    ctx->pc = 0x1fdb38u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 14), (uint16_t)GPR_U32(ctx, 15));
    // 0x1fdb3c: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x1fdb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x1fdb40: 0xada00010  sw          $zero, 0x10($t5)
    ctx->pc = 0x1fdb40u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 0));
    // 0x1fdb44: 0xada00014  sw          $zero, 0x14($t5)
    ctx->pc = 0x1fdb44u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 0));
    // 0x1fdb48: 0xada00018  sw          $zero, 0x18($t5)
    ctx->pc = 0x1fdb48u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 0));
    // 0x1fdb4c: 0xada00030  sw          $zero, 0x30($t5)
    ctx->pc = 0x1fdb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 0));
    // 0x1fdb50: 0xada00034  sw          $zero, 0x34($t5)
    ctx->pc = 0x1fdb50u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 52), GPR_U32(ctx, 0));
    // 0x1fdb54: 0xada00044  sw          $zero, 0x44($t5)
    ctx->pc = 0x1fdb54u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 68), GPR_U32(ctx, 0));
    // 0x1fdb58: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1FDB58u;
    {
        const bool branch_taken_0x1fdb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDB58u;
        // 0x1fdb5c: 0xada00048  sw          $zero, 0x48($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdb58) {
            ctx->pc = 0x1FDB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdb08;
        }
    }
    ctx->pc = 0x1FDB60u;
}
