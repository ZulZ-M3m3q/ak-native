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

// Function: sub_0024BBC8
// Address: 0x24bbc8 - 0x24be30
void sub_0024BBC8_0x24bbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BBC8_0x24bbc8");
#endif

    switch (ctx->pc) {
        case 0x24bbd4u: goto label_24bbd4;
        case 0x24bbfcu: goto label_24bbfc;
        case 0x24bc24u: goto label_24bc24;
        case 0x24bc4cu: goto label_24bc4c;
        case 0x24bc74u: goto label_24bc74;
        case 0x24bc9cu: goto label_24bc9c;
        case 0x24bcc4u: goto label_24bcc4;
        case 0x24bcecu: goto label_24bcec;
        case 0x24bd14u: goto label_24bd14;
        case 0x24bd3cu: goto label_24bd3c;
        case 0x24bd64u: goto label_24bd64;
        case 0x24bd8cu: goto label_24bd8c;
        case 0x24bdb4u: goto label_24bdb4;
        case 0x24bddcu: goto label_24bddc;
        case 0x24be04u: goto label_24be04;
        default: break;
    }

    ctx->pc = 0x24bbc8u;

    // 0x24bbc8: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bbc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bbcc: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x24bbccu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24bbd0: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bbd0u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bbd4:
    // 0x24bbd4: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bbd8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bbd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bbdc: 0x0  nop
    ctx->pc = 0x24bbdcu;
    // NOP
    // 0x24bbe0: 0x0  nop
    ctx->pc = 0x24bbe0u;
    // NOP
    // 0x24bbe4: 0x0  nop
    ctx->pc = 0x24bbe4u;
    // NOP
    // 0x24bbe8: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BBE8u;
    {
        const bool branch_taken_0x24bbe8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BBE8u;
        // 0x24bbec: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bbe8) {
            ctx->pc = 0x24BBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bbd4;
        }
    }
    ctx->pc = 0x24BBF0u;
    // 0x24bbf0: 0x248f0040  addiu       $t7, $a0, 0x40
    ctx->pc = 0x24bbf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x24bbf4: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bbf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bbf8: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bbf8u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bbfc:
    // 0x24bbfc: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bc00: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bc00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bc04: 0x0  nop
    ctx->pc = 0x24bc04u;
    // NOP
    // 0x24bc08: 0x0  nop
    ctx->pc = 0x24bc08u;
    // NOP
    // 0x24bc0c: 0x0  nop
    ctx->pc = 0x24bc0cu;
    // NOP
    // 0x24bc10: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BC10u;
    {
        const bool branch_taken_0x24bc10 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC10u;
        // 0x24bc14: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc10) {
            ctx->pc = 0x24BBFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bbfc;
        }
    }
    ctx->pc = 0x24BC18u;
    // 0x24bc18: 0x248f0080  addiu       $t7, $a0, 0x80
    ctx->pc = 0x24bc18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x24bc1c: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bc1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bc20: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bc20u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bc24:
    // 0x24bc24: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bc24u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bc28: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bc28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bc2c: 0x0  nop
    ctx->pc = 0x24bc2cu;
    // NOP
    // 0x24bc30: 0x0  nop
    ctx->pc = 0x24bc30u;
    // NOP
    // 0x24bc34: 0x0  nop
    ctx->pc = 0x24bc34u;
    // NOP
    // 0x24bc38: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BC38u;
    {
        const bool branch_taken_0x24bc38 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC38u;
        // 0x24bc3c: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc38) {
            ctx->pc = 0x24BC24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bc24;
        }
    }
    ctx->pc = 0x24BC40u;
    // 0x24bc40: 0x248f00c0  addiu       $t7, $a0, 0xC0
    ctx->pc = 0x24bc40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x24bc44: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bc44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bc48: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bc48u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bc4c:
    // 0x24bc4c: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bc50: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bc50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bc54: 0x0  nop
    ctx->pc = 0x24bc54u;
    // NOP
    // 0x24bc58: 0x0  nop
    ctx->pc = 0x24bc58u;
    // NOP
    // 0x24bc5c: 0x0  nop
    ctx->pc = 0x24bc5cu;
    // NOP
    // 0x24bc60: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BC60u;
    {
        const bool branch_taken_0x24bc60 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC60u;
        // 0x24bc64: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc60) {
            ctx->pc = 0x24BC4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bc4c;
        }
    }
    ctx->pc = 0x24BC68u;
    // 0x24bc68: 0x248f0100  addiu       $t7, $a0, 0x100
    ctx->pc = 0x24bc68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x24bc6c: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bc6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bc70: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bc70u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bc74:
    // 0x24bc74: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bc74u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bc78: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bc78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bc7c: 0x0  nop
    ctx->pc = 0x24bc7cu;
    // NOP
    // 0x24bc80: 0x0  nop
    ctx->pc = 0x24bc80u;
    // NOP
    // 0x24bc84: 0x0  nop
    ctx->pc = 0x24bc84u;
    // NOP
    // 0x24bc88: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BC88u;
    {
        const bool branch_taken_0x24bc88 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BC88u;
        // 0x24bc8c: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bc88) {
            ctx->pc = 0x24BC74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bc74;
        }
    }
    ctx->pc = 0x24BC90u;
    // 0x24bc90: 0x248f0140  addiu       $t7, $a0, 0x140
    ctx->pc = 0x24bc90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 320));
    // 0x24bc94: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bc94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bc98: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bc98u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bc9c:
    // 0x24bc9c: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bca0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bca0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bca4: 0x0  nop
    ctx->pc = 0x24bca4u;
    // NOP
    // 0x24bca8: 0x0  nop
    ctx->pc = 0x24bca8u;
    // NOP
    // 0x24bcac: 0x0  nop
    ctx->pc = 0x24bcacu;
    // NOP
    // 0x24bcb0: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BCB0u;
    {
        const bool branch_taken_0x24bcb0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BCB0u;
        // 0x24bcb4: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bcb0) {
            ctx->pc = 0x24BC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bc9c;
        }
    }
    ctx->pc = 0x24BCB8u;
    // 0x24bcb8: 0x248f0180  addiu       $t7, $a0, 0x180
    ctx->pc = 0x24bcb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 384));
    // 0x24bcbc: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bcbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bcc0: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bcc0u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bcc4:
    // 0x24bcc4: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bcc8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bcc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bccc: 0x0  nop
    ctx->pc = 0x24bcccu;
    // NOP
    // 0x24bcd0: 0x0  nop
    ctx->pc = 0x24bcd0u;
    // NOP
    // 0x24bcd4: 0x0  nop
    ctx->pc = 0x24bcd4u;
    // NOP
    // 0x24bcd8: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BCD8u;
    {
        const bool branch_taken_0x24bcd8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BCD8u;
        // 0x24bcdc: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bcd8) {
            ctx->pc = 0x24BCC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bcc4;
        }
    }
    ctx->pc = 0x24BCE0u;
    // 0x24bce0: 0x248f01c0  addiu       $t7, $a0, 0x1C0
    ctx->pc = 0x24bce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
    // 0x24bce4: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bce4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bce8: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bce8u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bcec:
    // 0x24bcec: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bcecu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bcf0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bcf0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bcf4: 0x0  nop
    ctx->pc = 0x24bcf4u;
    // NOP
    // 0x24bcf8: 0x0  nop
    ctx->pc = 0x24bcf8u;
    // NOP
    // 0x24bcfc: 0x0  nop
    ctx->pc = 0x24bcfcu;
    // NOP
    // 0x24bd00: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BD00u;
    {
        const bool branch_taken_0x24bd00 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD00u;
        // 0x24bd04: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bd00) {
            ctx->pc = 0x24BCECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bcec;
        }
    }
    ctx->pc = 0x24BD08u;
    // 0x24bd08: 0x248f0200  addiu       $t7, $a0, 0x200
    ctx->pc = 0x24bd08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    // 0x24bd0c: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bd0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bd10: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bd10u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bd14:
    // 0x24bd14: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bd14u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bd18: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bd18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bd1c: 0x0  nop
    ctx->pc = 0x24bd1cu;
    // NOP
    // 0x24bd20: 0x0  nop
    ctx->pc = 0x24bd20u;
    // NOP
    // 0x24bd24: 0x0  nop
    ctx->pc = 0x24bd24u;
    // NOP
    // 0x24bd28: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BD28u;
    {
        const bool branch_taken_0x24bd28 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD28u;
        // 0x24bd2c: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bd28) {
            ctx->pc = 0x24BD14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bd14;
        }
    }
    ctx->pc = 0x24BD30u;
    // 0x24bd30: 0x248f0240  addiu       $t7, $a0, 0x240
    ctx->pc = 0x24bd30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 576));
    // 0x24bd34: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bd34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bd38: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bd38u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bd3c:
    // 0x24bd3c: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bd40: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bd40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bd44: 0x0  nop
    ctx->pc = 0x24bd44u;
    // NOP
    // 0x24bd48: 0x0  nop
    ctx->pc = 0x24bd48u;
    // NOP
    // 0x24bd4c: 0x0  nop
    ctx->pc = 0x24bd4cu;
    // NOP
    // 0x24bd50: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BD50u;
    {
        const bool branch_taken_0x24bd50 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD50u;
        // 0x24bd54: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bd50) {
            ctx->pc = 0x24BD3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bd3c;
        }
    }
    ctx->pc = 0x24BD58u;
    // 0x24bd58: 0x248f0280  addiu       $t7, $a0, 0x280
    ctx->pc = 0x24bd58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 640));
    // 0x24bd5c: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bd5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bd60: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bd60u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bd64:
    // 0x24bd64: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bd64u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bd68: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bd68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bd6c: 0x0  nop
    ctx->pc = 0x24bd6cu;
    // NOP
    // 0x24bd70: 0x0  nop
    ctx->pc = 0x24bd70u;
    // NOP
    // 0x24bd74: 0x0  nop
    ctx->pc = 0x24bd74u;
    // NOP
    // 0x24bd78: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BD78u;
    {
        const bool branch_taken_0x24bd78 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD78u;
        // 0x24bd7c: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bd78) {
            ctx->pc = 0x24BD64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bd64;
        }
    }
    ctx->pc = 0x24BD80u;
    // 0x24bd80: 0x248f02c0  addiu       $t7, $a0, 0x2C0
    ctx->pc = 0x24bd80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 704));
    // 0x24bd84: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bd84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bd88: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bd88u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bd8c:
    // 0x24bd8c: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bd90: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bd90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bd94: 0x0  nop
    ctx->pc = 0x24bd94u;
    // NOP
    // 0x24bd98: 0x0  nop
    ctx->pc = 0x24bd98u;
    // NOP
    // 0x24bd9c: 0x0  nop
    ctx->pc = 0x24bd9cu;
    // NOP
    // 0x24bda0: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BDA0u;
    {
        const bool branch_taken_0x24bda0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BDA0u;
        // 0x24bda4: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bda0) {
            ctx->pc = 0x24BD8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bd8c;
        }
    }
    ctx->pc = 0x24BDA8u;
    // 0x24bda8: 0x248f0300  addiu       $t7, $a0, 0x300
    ctx->pc = 0x24bda8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 768));
    // 0x24bdac: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bdacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bdb0: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bdb0u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bdb4:
    // 0x24bdb4: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bdb8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bdb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bdbc: 0x0  nop
    ctx->pc = 0x24bdbcu;
    // NOP
    // 0x24bdc0: 0x0  nop
    ctx->pc = 0x24bdc0u;
    // NOP
    // 0x24bdc4: 0x0  nop
    ctx->pc = 0x24bdc4u;
    // NOP
    // 0x24bdc8: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BDC8u;
    {
        const bool branch_taken_0x24bdc8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BDC8u;
        // 0x24bdcc: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bdc8) {
            ctx->pc = 0x24BDB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bdb4;
        }
    }
    ctx->pc = 0x24BDD0u;
    // 0x24bdd0: 0x248f0340  addiu       $t7, $a0, 0x340
    ctx->pc = 0x24bdd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 832));
    // 0x24bdd4: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bdd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24bdd8: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24bdd8u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24bddc:
    // 0x24bddc: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24bddcu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24bde0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24bde0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24bde4: 0x0  nop
    ctx->pc = 0x24bde4u;
    // NOP
    // 0x24bde8: 0x0  nop
    ctx->pc = 0x24bde8u;
    // NOP
    // 0x24bdec: 0x0  nop
    ctx->pc = 0x24bdecu;
    // NOP
    // 0x24bdf0: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BDF0u;
    {
        const bool branch_taken_0x24bdf0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BDF0u;
        // 0x24bdf4: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bdf0) {
            ctx->pc = 0x24BDDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24bddc;
        }
    }
    ctx->pc = 0x24BDF8u;
    // 0x24bdf8: 0x248f0380  addiu       $t7, $a0, 0x380
    ctx->pc = 0x24bdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 896));
    // 0x24bdfc: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x24bdfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24be00: 0x70006ca9  por         $t5, $zero, $zero
    ctx->pc = 0x24be00u;
    SET_GPR_VEC(ctx, 13, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_24be04:
    // 0x24be04: 0x7ded0000  sq          $t5, 0x0($t7)
    ctx->pc = 0x24be04u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), GPR_VEC(ctx, 13));
    // 0x24be08: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x24be08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x24be0c: 0x0  nop
    ctx->pc = 0x24be0cu;
    // NOP
    // 0x24be10: 0x0  nop
    ctx->pc = 0x24be10u;
    // NOP
    // 0x24be14: 0x0  nop
    ctx->pc = 0x24be14u;
    // NOP
    // 0x24be18: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BE18u;
    {
        const bool branch_taken_0x24be18 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x24BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE18u;
        // 0x24be1c: 0x25ef0010  addiu       $t7, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24be18) {
            ctx->pc = 0x24BE04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24be04;
        }
    }
    ctx->pc = 0x24BE20u;
    // 0x24be20: 0x7c8d03e0  sq          $t5, 0x3E0($a0)
    ctx->pc = 0x24be20u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 992), GPR_VEC(ctx, 13));
    // 0x24be24: 0x7c8d03c0  sq          $t5, 0x3C0($a0)
    ctx->pc = 0x24be24u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 960), GPR_VEC(ctx, 13));
    // 0x24be28: 0x3e00008  jr          $ra
    ctx->pc = 0x24BE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BE28u;
        // 0x24be2c: 0x7c8d03d0  sq          $t5, 0x3D0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 976), GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BE30u;
}
