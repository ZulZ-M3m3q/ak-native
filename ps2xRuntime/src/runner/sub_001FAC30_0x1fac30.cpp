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

// Function: sub_001FAC30
// Address: 0x1fac30 - 0x1fad40
void sub_001FAC30_0x1fac30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAC30_0x1fac30");
#endif

    switch (ctx->pc) {
        case 0x1fac54u: goto label_1fac54;
        case 0x1fac6cu: goto label_1fac6c;
        case 0x1fac98u: goto label_1fac98;
        case 0x1facd0u: goto label_1facd0;
        case 0x1face8u: goto label_1face8;
        case 0x1facfcu: goto label_1facfc;
        case 0x1fad1cu: goto label_1fad1c;
        case 0x1fad24u: goto label_1fad24;
        default: break;
    }

    ctx->pc = 0x1fac30u;

    // 0x1fac30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fac34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fac34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fac38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fac3c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1fac3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1fac40: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1fac40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fac44: 0x11e00029  beqz        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x1FAC44u;
    {
        const bool branch_taken_0x1fac44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC44u;
        // 0x1fac48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac44) {
            ctx->pc = 0x1FACECu;
            goto label_1facec;
        }
    }
    ctx->pc = 0x1FAC4Cu;
    // 0x1fac4c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1FAC4Cu;
    SET_GPR_U32(ctx, 31, 0x1FAC54u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1FAC4Cu, 0x1FAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC54u;
label_1fac54:
    // 0x1fac54: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fac54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fac58: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fac58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fac5c: 0xade29a04  sw          $v0, -0x65FC($t7)
    ctx->pc = 0x1fac5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x459A04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x459A04u, _value); } while (0);
    // 0x1fac60: 0x8dcf9a08  lw          $t7, -0x65F8($t6)
    ctx->pc = 0x1fac60u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x459A08u));
    // 0x1fac64: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FAC64u;
    {
        const bool branch_taken_0x1fac64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC64u;
        // 0x1fac68: 0x25cc9a08  addiu       $t4, $t6, -0x65F8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac64) {
            ctx->pc = 0x1FAC88u;
            goto label_1fac88;
        }
    }
    ctx->pc = 0x1FAC6Cu;
label_1fac6c:
    // 0x1fac6c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1fac6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1fac70: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1fac70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1fac74: 0x51f0002f  beql        $t7, $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1FAC74u;
    {
        const bool branch_taken_0x1fac74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        if (branch_taken_0x1fac74) {
            ctx->pc = 0x1FAC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAC74u;
            // 0x1fac78: 0x1c0802d  daddu       $s0, $t6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FAD34u;
            goto label_1fad34;
        }
    }
    ctx->pc = 0x1FAC7Cu;
    // 0x1fac7c: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x1fac7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x1fac80: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FAC80u;
    {
        const bool branch_taken_0x1fac80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC80u;
        // 0x1fac84: 0x25cc0018  addiu       $t4, $t6, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac80) {
            ctx->pc = 0x1FAC6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fac6c;
        }
    }
    ctx->pc = 0x1FAC88u;
label_1fac88:
    // 0x1fac88: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fac88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fac8c: 0x8dee9a0c  lw          $t6, -0x65F4($t7)
    ctx->pc = 0x1fac8cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x459A0Cu));
    // 0x1fac90: 0x11c0001c  beqz        $t6, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FAC90u;
    {
        const bool branch_taken_0x1fac90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAC90u;
        // 0x1fac94: 0x25ec9a0c  addiu       $t4, $t7, -0x65F4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fac90) {
            ctx->pc = 0x1FAD04u;
            goto label_1fad04;
        }
    }
    ctx->pc = 0x1FAC98u;
label_1fac98:
    // 0x1fac98: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x1fac98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1fac9c: 0xddaf0010  ld          $t7, 0x10($t5)
    ctx->pc = 0x1fac9cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1faca0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1faca0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1faca4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1faca4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1faca8: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1faca8u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1facac: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1FACACu;
    {
        const bool branch_taken_0x1facac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FACACu;
        // 0x1facb0: 0x8daf000c  lw          $t7, 0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1facac) {
            ctx->pc = 0x1FAD28u;
            goto label_1fad28;
        }
    }
    ctx->pc = 0x1FACB4u;
    // 0x1facb4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1facb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1facb8: 0x15d00010  bne         $t6, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FACB8u;
    {
        const bool branch_taken_0x1facb8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 16));
        ctx->pc = 0x1FACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FACB8u;
        // 0x1facbc: 0x8daf0018  lw          $t7, 0x18($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1facb8) {
            ctx->pc = 0x1FACFCu;
            goto label_1facfc;
        }
    }
    ctx->pc = 0x1FACC0u;
    // 0x1facc0: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x1facc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1facc4: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1facc4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1facc8: 0xc07fc8e  jal         func_1FF238
    ctx->pc = 0x1FACC8u;
    SET_GPR_U32(ctx, 31, 0x1FACD0u);
    ctx->pc = 0x1FACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FACC8u;
    // 0x1faccc: 0x8da4000c  lw          $a0, 0xC($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF238u, 0x1FACC8u, 0x1FACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FACD0u;
label_1facd0:
    // 0x1facd0: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1facd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1facd4: 0x8dee9a04  lw          $t6, -0x65FC($t7)
    ctx->pc = 0x1facd4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x459A04u));
    // 0x1facd8: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FACD8u;
    {
        const bool branch_taken_0x1facd8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FACD8u;
        // 0x1facdc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1facd8) {
            ctx->pc = 0x1FACECu;
            goto label_1facec;
        }
    }
    ctx->pc = 0x1FACE0u;
    // 0x1face0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1FACE0u;
    SET_GPR_U32(ctx, 31, 0x1FACE8u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1FACE0u, 0x1FACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FACE8u;
label_1face8:
    // 0x1face8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1face8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1facec:
    // 0x1facec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1facecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1facf0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1facf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1facf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FACF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FACF4u;
        // 0x1facf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FACF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FACFCu;
label_1facfc:
    // 0x1facfc: 0x15e0ffe6  bnez        $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1FACFCu;
    {
        const bool branch_taken_0x1facfc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FACFCu;
        // 0x1fad00: 0x25ac0018  addiu       $t4, $t5, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1facfc) {
            ctx->pc = 0x1FAC98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fac98;
        }
    }
    ctx->pc = 0x1FAD04u;
label_1fad04:
    // 0x1fad04: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fad04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fad08: 0x8dee9a04  lw          $t6, -0x65FC($t7)
    ctx->pc = 0x1fad08u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x459A04u));
    // 0x1fad0c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAD0Cu;
    {
        const bool branch_taken_0x1fad0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fad0c) {
            ctx->pc = 0x1FAD1Cu;
            goto label_1fad1c;
        }
    }
    ctx->pc = 0x1FAD14u;
    // 0x1fad14: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1FAD14u;
    SET_GPR_U32(ctx, 31, 0x1FAD1Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1FAD14u, 0x1FAD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAD1Cu;
label_1fad1c:
    // 0x1fad1c: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1FAD1Cu;
    SET_GPR_U32(ctx, 31, 0x1FAD24u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1FAD1Cu, 0x1FAD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAD24u;
label_1fad24:
    // 0x1fad24: 0x0  nop
    ctx->pc = 0x1fad24u;
    // NOP
label_1fad28:
    // 0x1fad28: 0x55f0fff4  bnel        $t7, $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1FAD28u;
    {
        const bool branch_taken_0x1fad28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        if (branch_taken_0x1fad28) {
            ctx->pc = 0x1FAD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAD28u;
            // 0x1fad2c: 0x8daf0018  lw          $t7, 0x18($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FACFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1facfc;
        }
    }
    ctx->pc = 0x1FAD30u;
    // 0x1fad30: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x1fad30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1fad34:
    // 0x1fad34: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x1fad34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1fad38: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1FAD38u;
    {
        const bool branch_taken_0x1fad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAD38u;
        // 0x1fad3c: 0xad8f0000  sw          $t7, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fad38) {
            ctx->pc = 0x1FACD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1facd0;
        }
    }
    ctx->pc = 0x1FAD40u;
}
