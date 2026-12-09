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

// Function: sub_001A2C10
// Address: 0x1a2c10 - 0x1a2d08
void sub_001A2C10_0x1a2c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2C10_0x1a2c10");
#endif

    switch (ctx->pc) {
        case 0x1a2c48u: goto label_1a2c48;
        case 0x1a2cd4u: goto label_1a2cd4;
        case 0x1a2ce4u: goto label_1a2ce4;
        case 0x1a2ce8u: goto label_1a2ce8;
        case 0x1a2cf0u: goto label_1a2cf0;
        default: break;
    }

    ctx->pc = 0x1a2c10u;

    // 0x1a2c10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a2c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a2c14: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1a2c14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1a2c18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a2c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a2c1c: 0x630c2  srl         $a2, $a2, 3
    ctx->pc = 0x1a2c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    // 0x1a2c20: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1a2c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1a2c24: 0x10c00022  beqz        $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A2C24u;
    {
        const bool branch_taken_0x1a2c24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C24u;
        // 0x1a2c28: 0x25ebe480  addiu       $t3, $t7, -0x1B80 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c24) {
            ctx->pc = 0x1A2CB0u;
            goto label_1a2cb0;
        }
    }
    ctx->pc = 0x1A2C2Cu;
    // 0x1a2c2c: 0x3c090fff  lui         $t1, 0xFFF
    ctx->pc = 0x1a2c2cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4095 << 16));
    // 0x1a2c30: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1a2c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1a2c34: 0x3c073000  lui         $a3, 0x3000
    ctx->pc = 0x1a2c34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)12288 << 16));
    // 0x1a2c38: 0x3c0a7000  lui         $t2, 0x7000
    ctx->pc = 0x1a2c38u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28672 << 16));
    // 0x1a2c3c: 0x3c02f000  lui         $v0, 0xF000
    ctx->pc = 0x1a2c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61440 << 16));
    // 0x1a2c40: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x1a2c40u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x1a2c44: 0x3c084a00  lui         $t0, 0x4A00
    ctx->pc = 0x1a2c44u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18944 << 16));
label_1a2c48:
    // 0x1a2c48: 0x2ccf0101  sltiu       $t7, $a2, 0x101
    ctx->pc = 0x1a2c48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x1a2c4c: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1a2c4cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2c50: 0xcf600b  movn        $t4, $a2, $t7
    ctx->pc = 0x1a2c50u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 6));
    // 0x1a2c54: 0xaa6824  and         $t5, $a1, $t2
    ctx->pc = 0x1a2c54u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & GPR_U64(ctx, 10));
    // 0x1a2c58: 0x258e0001  addiu       $t6, $t4, 0x1
    ctx->pc = 0x1a2c58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1a2c5c: 0xa27825  or          $t7, $a1, $v0
    ctx->pc = 0x1a2c5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1a2c60: 0xe7043  sra         $t6, $t6, 1
    ctx->pc = 0x1a2c60u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 1));
    // 0x1a2c64: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x1a2c64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x1a2c68: 0x11aa0002  beq         $t5, $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A2C68u;
    {
        const bool branch_taken_0x1a2c68 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 10));
        ctx->pc = 0x1A2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C68u;
        // 0x1a2c6c: 0x1c0702d  daddu       $t6, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c68) {
            ctx->pc = 0x1A2C74u;
            goto label_1a2c74;
        }
    }
    ctx->pc = 0x1A2C70u;
    // 0x1a2c70: 0xa97824  and         $t7, $a1, $t1
    ctx->pc = 0x1a2c70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 9));
label_1a2c74:
    // 0x1a2c74: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1a2c74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1a2c78: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a2c78u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a2c7c: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1a2c7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1a2c80: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x1a2c80u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1a2c84: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1a2c84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
    // 0x1a2c88: 0x1e87825  or          $t7, $t7, $t0
    ctx->pc = 0x1a2c88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 8));
    // 0x1a2c8c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1a2c8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1a2c90: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1a2c90u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1a2c94: 0x7d6e0000  sq          $t6, 0x0($t3)
    ctx->pc = 0x1a2c94u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 14));
    // 0x1a2c98: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x1a2c98u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x1a2c9c: 0xcc3023  subu        $a2, $a2, $t4
    ctx->pc = 0x1a2c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1a2ca0: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x1a2ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x1a2ca4: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1a2ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1a2ca8: 0x14c0ffe7  bnez        $a2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1A2CA8u;
    {
        const bool branch_taken_0x1a2ca8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2CA8u;
        // 0x1a2cac: 0x256b0010  addiu       $t3, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2ca8) {
            ctx->pc = 0x1A2C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2c48;
        }
    }
    ctx->pc = 0x1A2CB0u;
label_1a2cb0:
    // 0x1a2cb0: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1a2cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1a2cb4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1a2cb4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2cb8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1a2cb8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1a2cbc: 0x7d6e0000  sq          $t6, 0x0($t3)
    ctx->pc = 0x1a2cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 14));
    // 0x1a2cc0: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1a2cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1a2cc4: 0x2610e480  addiu       $s0, $s0, -0x1B80
    ctx->pc = 0x1a2cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960256));
    // 0x1a2cc8: 0x260500ff  addiu       $a1, $s0, 0xFF
    ctx->pc = 0x1a2cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 255));
    // 0x1a2ccc: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1A2CCCu;
    SET_GPR_U32(ctx, 31, 0x1A2CD4u);
    ctx->pc = 0x1A2CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2CCCu;
    // 0x1a2cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1A2CCCu, 0x1A2CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CD4u;
label_1a2cd4:
    // 0x1a2cd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a2cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2cd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a2cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2cdc: 0xc06bc36  jal         func_1AF0D8
    ctx->pc = 0x1A2CDCu;
    SET_GPR_U32(ctx, 31, 0x1A2CE4u);
    ctx->pc = 0x1A2CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2CDCu;
    // 0x1a2ce0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF0D8u, 0x1A2CDCu, 0x1A2CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CE4u;
label_1a2ce4:
    // 0x1a2ce4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2ce8:
    // 0x1a2ce8: 0xc06bc6e  jal         func_1AF1B8
    ctx->pc = 0x1A2CE8u;
    SET_GPR_U32(ctx, 31, 0x1A2CF0u);
    ctx->pc = 0x1A2CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2CE8u;
    // 0x1a2cec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF1B8u, 0x1A2CE8u, 0x1A2CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CF0u;
label_1a2cf0:
    // 0x1a2cf0: 0x441fffd  bgez        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1A2CF0u;
    {
        const bool branch_taken_0x1a2cf0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1A2CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2CF0u;
        // 0x1a2cf4: 0xdfbf0008  ld          $ra, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2cf0) {
            ctx->pc = 0x1A2CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2ce8;
        }
    }
    ctx->pc = 0x1A2CF8u;
    // 0x1a2cf8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a2cf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2CFCu;
        // 0x1a2d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2D04u;
    // 0x1a2d04: 0x0  nop
    ctx->pc = 0x1a2d04u;
    // NOP
    ctx->pc = 0x1a2d08u;
}
