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

// Function: sub_001B4A00
// Address: 0x1b4a00 - 0x1b4b60
void sub_001B4A00_0x1b4a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4A00_0x1b4a00");
#endif

    switch (ctx->pc) {
        case 0x1b4a54u: goto label_1b4a54;
        case 0x1b4a60u: goto label_1b4a60;
        case 0x1b4aa0u: goto label_1b4aa0;
        case 0x1b4ab0u: goto label_1b4ab0;
        case 0x1b4ac0u: goto label_1b4ac0;
        case 0x1b4b28u: goto label_1b4b28;
        case 0x1b4b34u: goto label_1b4b34;
        case 0x1b4b48u: goto label_1b4b48;
        case 0x1b4b50u: goto label_1b4b50;
        default: break;
    }

    ctx->pc = 0x1b4a00u;

    // 0x1b4a00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b4a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b4a04: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1b4a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1b4a08: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1b4a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1b4a0c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1b4a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1b4a10: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1b4a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1b4a14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b4a14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4a18: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1b4a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1b4a1c: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x1b4a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x1b4a20: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b4a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b4a24: 0x90b50008  lbu         $s5, 0x8($a1)
    ctx->pc = 0x1b4a24u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1b4a28: 0x1578c0  sll         $t7, $s5, 3
    ctx->pc = 0x1b4a28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x1b4a2c: 0x1e48821  addu        $s1, $t7, $a0
    ctx->pc = 0x1b4a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1b4a30: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1b4a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b4a34: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1B4A34u;
    {
        const bool branch_taken_0x1b4a34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A34u;
        // 0x1b4a38: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4a34) {
            ctx->pc = 0x1B4A6Cu;
            goto label_1b4a6c;
        }
    }
    ctx->pc = 0x1B4A3Cu;
    // 0x1b4a3c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4a40: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b4a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b4a44: 0x24a5cf70  addiu       $a1, $a1, -0x3090
    ctx->pc = 0x1b4a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x1b4a48: 0x2406005d  addiu       $a2, $zero, 0x5D
    ctx->pc = 0x1b4a48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x1b4a4c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4A4Cu;
    SET_GPR_U32(ctx, 31, 0x1B4A54u);
    ctx->pc = 0x1B4A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4A4Cu;
    // 0x1b4a50: 0x2484cf60  addiu       $a0, $a0, -0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4A4Cu, 0x1B4A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4A54u;
label_1b4a54:
    // 0x1b4a54: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4a54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4a58: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4A58u;
    SET_GPR_U32(ctx, 31, 0x1B4A60u);
    ctx->pc = 0x1B4A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4A58u;
    // 0x1b4a5c: 0x2484cf90  addiu       $a0, $a0, -0x3070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4A58u, 0x1B4A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4A60u;
label_1b4a60:
    // 0x1b4a60: 0x0  nop
    ctx->pc = 0x1b4a60u;
    // NOP
    // 0x1b4a64: 0xd  break       0
    ctx->pc = 0x1b4a64u;
    runtime->handleBreak(rdram, ctx);
    // 0x1b4a68: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1b4a68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1b4a6c:
    // 0x1b4a6c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b4a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b4a70: 0x2670fff8  addiu       $s0, $s3, -0x8
    ctx->pc = 0x1b4a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
    // 0x1b4a74: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x1b4a74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x1b4a78: 0x26920818  addiu       $s2, $s4, 0x818
    ctx->pc = 0x1b4a78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 2072));
    // 0x1b4a7c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1b4a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b4a80: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1b4a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1b4a84: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x1b4a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x1b4a88: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x1b4a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x1b4a8c: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x1b4a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b4a90: 0x160f0028  bne         $s0, $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B4A90u;
    {
        const bool branch_taken_0x1b4a90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B4A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A90u;
        // 0x1b4a94: 0x26910800  addiu       $s1, $s4, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4a90) {
            ctx->pc = 0x1B4B34u;
            goto label_1b4b34;
        }
    }
    ctx->pc = 0x1B4A98u;
    // 0x1b4a98: 0xadd20000  sw          $s2, 0x0($t6)
    ctx->pc = 0x1b4a98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 18));
    // 0x1b4a9c: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x1b4a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
label_1b4aa0:
    // 0x1b4aa0: 0x8e4f0014  lw          $t7, 0x14($s2)
    ctx->pc = 0x1b4aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1b4aa4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b4aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b4aa8: 0xae4f0014  sw          $t7, 0x14($s2)
    ctx->pc = 0x1b4aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 15));
    // 0x1b4aac: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x1b4aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_1b4ab0:
    // 0x1b4ab0: 0x55e0001d  bnel        $t7, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B4AB0u;
    {
        const bool branch_taken_0x1b4ab0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ab0) {
            ctx->pc = 0x1B4AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4AB0u;
            // 0x1b4ab4: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4B28u;
            goto label_1b4b28;
        }
    }
    ctx->pc = 0x1B4AB8u;
    // 0x1b4ab8: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1b4ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x1b4abc: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1b4abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_1b4ac0:
    // 0x1b4ac0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x1b4ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x1b4ac4: 0x1570c0  sll         $t6, $s5, 3
    ctx->pc = 0x1b4ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x1b4ac8: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1b4ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1b4acc: 0x28e2021  addu        $a0, $s4, $t6
    ctx->pc = 0x1b4accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
    // 0x1b4ad0: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x1b4ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1b4ad4: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1b4ad4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4ad8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b4ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b4adc: 0xae2f0014  sw          $t7, 0x14($s1)
    ctx->pc = 0x1b4adcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
    // 0x1b4ae0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1b4ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b4ae4: 0x55cd0004  bnel        $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4AE4u;
    {
        const bool branch_taken_0x1b4ae4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        if (branch_taken_0x1b4ae4) {
            ctx->pc = 0x1B4AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4AE4u;
            // 0x1b4ae8: 0x8c8f0004  lw          $t7, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4AF8u;
            goto label_1b4af8;
        }
    }
    ctx->pc = 0x1B4AECu;
    // 0x1b4aec: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x1b4aecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4af0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1b4af0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1b4af4: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b4af4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1b4af8:
    // 0x1b4af8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4AF8u;
    {
        const bool branch_taken_0x1b4af8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4AF8u;
        // 0x1b4afc: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4af8) {
            ctx->pc = 0x1B4B08u;
            goto label_1b4b08;
        }
    }
    ctx->pc = 0x1B4B00u;
    // 0x1b4b00: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x1b4b00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
    // 0x1b4b04: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x1b4b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
label_1b4b08:
    // 0x1b4b08: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1b4b08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b4b0c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1b4b0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b4b10: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1b4b10u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1b4b14: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1b4b14u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b4b18: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x1b4b18u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b4b1c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b4b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b4b20: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B20u;
        // 0x1b4b24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4B28u;
label_1b4b28:
    // 0x1b4b28: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b4b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b4b2c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1B4B2Cu;
    {
        const bool branch_taken_0x1b4b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B2Cu;
        // 0x1b4b30: 0xadf00004  sw          $s0, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4b2c) {
            ctx->pc = 0x1B4AC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4ac0;
        }
    }
    ctx->pc = 0x1B4B34u;
label_1b4b34:
    // 0x1b4b34: 0x8e8f0818  lw          $t7, 0x818($s4)
    ctx->pc = 0x1b4b34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2072)));
    // 0x1b4b38: 0x560f0005  bnel        $s0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4B38u;
    {
        const bool branch_taken_0x1b4b38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b4b38) {
            ctx->pc = 0x1B4B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4B38u;
            // 0x1b4b3c: 0x8e6dfff8  lw          $t5, -0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294967288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4B50u;
            goto label_1b4b50;
        }
    }
    ctx->pc = 0x1B4B40u;
    // 0x1b4b40: 0xc093134  jal         func_24C4D0
    ctx->pc = 0x1B4B40u;
    SET_GPR_U32(ctx, 31, 0x1B4B48u);
    ctx->pc = 0x1B4B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4B40u;
    // 0x1b4b44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C4D0u, 0x1B4B40u, 0x1B4B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4B48u;
label_1b4b48:
    // 0x1b4b48: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1B4B48u;
    {
        const bool branch_taken_0x1b4b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B48u;
        // 0x1b4b4c: 0x8e2f0014  lw          $t7, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4b48) {
            ctx->pc = 0x1B4AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4ab0;
        }
    }
    ctx->pc = 0x1B4B50u;
label_1b4b50:
    // 0x1b4b50: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1b4b50u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1b4b54: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1b4b54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b4b58: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1B4B58u;
    {
        const bool branch_taken_0x1b4b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B58u;
        // 0x1b4b5c: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4b58) {
            ctx->pc = 0x1B4AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4aa0;
        }
    }
    ctx->pc = 0x1B4B60u;
}
