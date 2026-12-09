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

// Function: sub_001FEED8
// Address: 0x1feed8 - 0x1ff028
void sub_001FEED8_0x1feed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FEED8_0x1feed8");
#endif

    switch (ctx->pc) {
        case 0x1fef10u: goto label_1fef10;
        case 0x1fef14u: goto label_1fef14;
        case 0x1fef28u: goto label_1fef28;
        case 0x1fef40u: goto label_1fef40;
        case 0x1fef5cu: goto label_1fef5c;
        case 0x1fef68u: goto label_1fef68;
        case 0x1fef90u: goto label_1fef90;
        case 0x1fefc0u: goto label_1fefc0;
        case 0x1fefd8u: goto label_1fefd8;
        case 0x1ff010u: goto label_1ff010;
        case 0x1ff018u: goto label_1ff018;
        default: break;
    }

    ctx->pc = 0x1feed8u;

    // 0x1feed8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1feed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1feedc: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1feedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1feee0: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1feee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x1feee4: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1feee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x1feee8: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x1feee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x1feeec: 0x948e000c  lhu         $t6, 0xC($a0)
    ctx->pc = 0x1feeecu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1feef0: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x1feef0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x1feef4: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1FEEF4u;
    {
        const bool branch_taken_0x1feef4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEEF4u;
        // 0x1feef8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feef4) {
            ctx->pc = 0x1FEF28u;
            goto label_1fef28;
        }
    }
    ctx->pc = 0x1FEEFCu;
    // 0x1feefc: 0x248e0043  addiu       $t6, $a0, 0x43
    ctx->pc = 0x1feefcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 67));
    // 0x1fef00: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fef00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fef04: 0xac8f0014  sw          $t7, 0x14($a0)
    ctx->pc = 0x1fef04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
    // 0x1fef08: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x1fef08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x1fef0c: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x1fef0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
label_1fef10:
    // 0x1fef10: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1fef10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1fef14:
    // 0x1fef14: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1fef14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1fef18: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1fef18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fef1c: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x1fef1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1fef20: 0x3e00008  jr          $ra
    ctx->pc = 0x1FEF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF20u;
        // 0x1fef24: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEF28u;
label_1fef28:
    // 0x1fef28: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x1fef28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1fef2c: 0x4a00008  bltz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FEF2Cu;
    {
        const bool branch_taken_0x1fef2c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1FEF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF2Cu;
        // 0x1fef30: 0x35cf0800  ori         $t7, $t6, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef2c) {
            ctx->pc = 0x1FEF50u;
            goto label_1fef50;
        }
    }
    ctx->pc = 0x1FEF34u;
    // 0x1fef34: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x1fef34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1fef38: 0xc07f9e0  jal         func_1FE780
    ctx->pc = 0x1FEF38u;
    SET_GPR_U32(ctx, 31, 0x1FEF40u);
    ctx->pc = 0x1FEF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEF38u;
    // 0x1fef3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE780u, 0x1FEF38u, 0x1FEF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEF40u;
label_1fef40:
    // 0x1fef40: 0x4410025  bgez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1FEF40u;
    {
        const bool branch_taken_0x1fef40 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1FEF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF40u;
        // 0x1fef44: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef40) {
            ctx->pc = 0x1FEFD8u;
            goto label_1fefd8;
        }
    }
    ctx->pc = 0x1FEF48u;
    // 0x1fef48: 0x960e000c  lhu         $t6, 0xC($s0)
    ctx->pc = 0x1fef48u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fef4c: 0x35cf0800  ori         $t7, $t6, 0x800
    ctx->pc = 0x1fef4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2048);
label_1fef50:
    // 0x1fef50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fef50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fef54: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x1fef54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x1fef58: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x1fef58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1fef5c:
    // 0x1fef5c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fef60: 0xc07fd2c  jal         func_1FF4B0
    ctx->pc = 0x1FEF60u;
    SET_GPR_U32(ctx, 31, 0x1FEF68u);
    ctx->pc = 0x1FEF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEF60u;
    // 0x1fef64: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4B0u, 0x1FEF60u, 0x1FEF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEF68u;
label_1fef68:
    // 0x1fef68: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FEF68u;
    {
        const bool branch_taken_0x1fef68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF68u;
        // 0x1fef6c: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef68) {
            ctx->pc = 0x1FEF90u;
            goto label_1fef90;
        }
    }
    ctx->pc = 0x1FEF70u;
    // 0x1fef70: 0x260d0043  addiu       $t5, $s0, 0x43
    ctx->pc = 0x1fef70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 67));
    // 0x1fef74: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1fef74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fef78: 0xae0d0010  sw          $t5, 0x10($s0)
    ctx->pc = 0x1fef78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 13));
    // 0x1fef7c: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1fef7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x1fef80: 0xae0e0014  sw          $t6, 0x14($s0)
    ctx->pc = 0x1fef80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 14));
    // 0x1fef84: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x1fef84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x1fef88: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1FEF88u;
    {
        const bool branch_taken_0x1fef88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEF88u;
        // 0x1fef8c: 0xae0d0000  sw          $t5, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fef88) {
            ctx->pc = 0x1FEF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fef10;
        }
    }
    ctx->pc = 0x1FEF90u;
label_1fef90:
    // 0x1fef90: 0x3c0e0020  lui         $t6, 0x20
    ctx->pc = 0x1fef90u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32 << 16));
    // 0x1fef94: 0x8e0d0054  lw          $t5, 0x54($s0)
    ctx->pc = 0x1fef94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fef98: 0x25cedb60  addiu       $t6, $t6, -0x24A0
    ctx->pc = 0x1fef98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957920));
    // 0x1fef9c: 0x35ef0080  ori         $t7, $t7, 0x80
    ctx->pc = 0x1fef9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)128);
    // 0x1fefa0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1fefa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1fefa4: 0xadae003c  sw          $t6, 0x3C($t5)
    ctx->pc = 0x1fefa4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 60), GPR_U32(ctx, 14));
    // 0x1fefa8: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x1fefa8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x1fefac: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x1fefacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x1fefb0: 0x1240ffd7  beqz        $s2, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1FEFB0u;
    {
        const bool branch_taken_0x1fefb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFB0u;
        // 0x1fefb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fefb0) {
            ctx->pc = 0x1FEF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fef10;
        }
    }
    ctx->pc = 0x1FEFB8u;
    // 0x1fefb8: 0xc082af4  jal         func_20ABD0
    ctx->pc = 0x1FEFB8u;
    SET_GPR_U32(ctx, 31, 0x1FEFC0u);
    ctx->pc = 0x1FEFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEFB8u;
    // 0x1fefbc: 0x8604000e  lh          $a0, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ABD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ABD0u, 0x1FEFB8u, 0x1FEFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEFC0u;
label_1fefc0:
    // 0x1fefc0: 0x5040ffd4  beql        $v0, $zero, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1FEFC0u;
    {
        const bool branch_taken_0x1fefc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fefc0) {
            ctx->pc = 0x1FEFC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEFC0u;
            // 0x1fefc4: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEF14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fef14;
        }
    }
    ctx->pc = 0x1FEFC8u;
    // 0x1fefc8: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x1fefc8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fefcc: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1fefccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1fefd0: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1FEFD0u;
    {
        const bool branch_taken_0x1fefd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFD0u;
        // 0x1fefd4: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fefd0) {
            ctx->pc = 0x1FEF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fef10;
        }
    }
    ctx->pc = 0x1FEFD8u;
label_1fefd8:
    // 0x1fefd8: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x1fefd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1fefdc: 0x340d8000  ori         $t5, $zero, 0x8000
    ctx->pc = 0x1fefdcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1fefe0: 0x31eff000  andi        $t7, $t7, 0xF000
    ctx->pc = 0x1fefe0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)61440);
    // 0x1fefe4: 0x39ee2000  xori        $t6, $t7, 0x2000
    ctx->pc = 0x1fefe4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)8192);
    // 0x1fefe8: 0x15ed000b  bne         $t7, $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x1FEFE8u;
    {
        const bool branch_taken_0x1fefe8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1FEFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFE8u;
        // 0x1fefec: 0x2dd20001  sltiu       $s2, $t6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fefe8) {
            ctx->pc = 0x1FF018u;
            goto label_1ff018;
        }
    }
    ctx->pc = 0x1FEFF0u;
    // 0x1feff0: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x1feff0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x1feff4: 0x8e0e0028  lw          $t6, 0x28($s0)
    ctx->pc = 0x1feff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1feff8: 0x25ef12b0  addiu       $t7, $t7, 0x12B0
    ctx->pc = 0x1feff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4784));
    // 0x1feffc: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEFFCu;
    {
        const bool branch_taken_0x1feffc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1FF000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEFFCu;
        // 0x1ff000: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feffc) {
            ctx->pc = 0x1FF01Cu;
            goto label_1ff01c;
        }
    }
    ctx->pc = 0x1FF004u;
    // 0x1ff004: 0xae11004c  sw          $s1, 0x4C($s0)
    ctx->pc = 0x1ff004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 17));
    // 0x1ff008: 0x35ef0400  ori         $t7, $t7, 0x400
    ctx->pc = 0x1ff008u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1024);
    // 0x1ff00c: 0x0  nop
    ctx->pc = 0x1ff00cu;
    // NOP
label_1ff010:
    // 0x1ff010: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1FF010u;
    {
        const bool branch_taken_0x1ff010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF010u;
        // 0x1ff014: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff010) {
            ctx->pc = 0x1FEF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fef5c;
        }
    }
    ctx->pc = 0x1FF018u;
label_1ff018:
    // 0x1ff018: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x1ff018u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1ff01c:
    // 0x1ff01c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1FF01Cu;
    {
        const bool branch_taken_0x1ff01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FF020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF01Cu;
        // 0x1ff020: 0x35ef0800  ori         $t7, $t7, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ff01c) {
            ctx->pc = 0x1FF010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ff010;
        }
    }
    ctx->pc = 0x1FF024u;
    // 0x1ff024: 0x0  nop
    ctx->pc = 0x1ff024u;
    // NOP
    ctx->pc = 0x1ff028u;
}
