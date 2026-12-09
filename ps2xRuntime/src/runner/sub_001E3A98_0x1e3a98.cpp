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

// Function: sub_001E3A98
// Address: 0x1e3a98 - 0x1e3db0
void sub_001E3A98_0x1e3a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3A98_0x1e3a98");
#endif

    switch (ctx->pc) {
        case 0x1e3b24u: goto label_1e3b24;
        case 0x1e3b78u: goto label_1e3b78;
        case 0x1e3b8cu: goto label_1e3b8c;
        case 0x1e3ba4u: goto label_1e3ba4;
        case 0x1e3bbcu: goto label_1e3bbc;
        case 0x1e3c50u: goto label_1e3c50;
        default: break;
    }

    ctx->pc = 0x1e3a98u;

    // 0x1e3a98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e3a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e3a9c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e3a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e3aa0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e3aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e3aa4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e3aa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3aa8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1e3aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1e3aac: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x1e3aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x1e3ab0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1e3ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1e3ab4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e3ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e3ab8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e3ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e3abc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e3abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e3ac0: 0x8e720040  lw          $s2, 0x40($s3)
    ctx->pc = 0x1e3ac0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1e3ac4: 0x8e450858  lw          $a1, 0x858($s2)
    ctx->pc = 0x1e3ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2136)));
    // 0x1e3ac8: 0x54a0000b  bnel        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1E3AC8u;
    {
        const bool branch_taken_0x1e3ac8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3ac8) {
            ctx->pc = 0x1E3ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3AC8u;
            // 0x1e3acc: 0x8e420134  lw          $v0, 0x134($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 308)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3AF8u;
            goto label_1e3af8;
        }
    }
    ctx->pc = 0x1E3AD0u;
    // 0x1e3ad0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e3ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3ad4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e3ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e3ad8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e3ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e3adc: 0xae430184  sw          $v1, 0x184($s2)
    ctx->pc = 0x1e3adcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 388), GPR_U32(ctx, 3));
    // 0x1e3ae0: 0xae42018c  sw          $v0, 0x18C($s2)
    ctx->pc = 0x1e3ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 396), GPR_U32(ctx, 2));
    // 0x1e3ae4: 0xae440154  sw          $a0, 0x154($s2)
    ctx->pc = 0x1e3ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 340), GPR_U32(ctx, 4));
    // 0x1e3ae8: 0xae42014c  sw          $v0, 0x14C($s2)
    ctx->pc = 0x1e3ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 332), GPR_U32(ctx, 2));
    // 0x1e3aec: 0xae420150  sw          $v0, 0x150($s2)
    ctx->pc = 0x1e3aecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 336), GPR_U32(ctx, 2));
    // 0x1e3af0: 0xae420198  sw          $v0, 0x198($s2)
    ctx->pc = 0x1e3af0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 408), GPR_U32(ctx, 2));
    // 0x1e3af4: 0x8e420134  lw          $v0, 0x134($s2)
    ctx->pc = 0x1e3af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 308)));
label_1e3af8:
    // 0x1e3af8: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x1e3af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x1e3afc: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1e3afcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1e3b00: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E3B00u;
    {
        const bool branch_taken_0x1e3b00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B00u;
        // 0x1e3b04: 0xae42013c  sw          $v0, 0x13C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b00) {
            ctx->pc = 0x1E3B24u;
            goto label_1e3b24;
        }
    }
    ctx->pc = 0x1E3B08u;
    // 0x1e3b08: 0x8e42014c  lw          $v0, 0x14C($s2)
    ctx->pc = 0x1e3b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x1e3b0c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3B0Cu;
    {
        const bool branch_taken_0x1e3b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B0Cu;
        // 0x1e3b10: 0x8e420138  lw          $v0, 0x138($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b0c) {
            ctx->pc = 0x1E3B28u;
            goto label_1e3b28;
        }
    }
    ctx->pc = 0x1E3B14u;
    // 0x1e3b14: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x1e3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x1e3b18: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x1e3b18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x1e3b1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3B1Cu;
    {
        const bool branch_taken_0x1e3b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B1Cu;
        // 0x1e3b20: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b1c) {
            ctx->pc = 0x1E3B30u;
            goto label_1e3b30;
        }
    }
    ctx->pc = 0x1E3B24u;
label_1e3b24:
    // 0x1e3b24: 0x8e420138  lw          $v0, 0x138($s2)
    ctx->pc = 0x1e3b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 312)));
label_1e3b28:
    // 0x1e3b28: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x1e3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x1e3b2c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1e3b2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_1e3b30:
    // 0x1e3b30: 0xae420140  sw          $v0, 0x140($s2)
    ctx->pc = 0x1e3b30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 320), GPR_U32(ctx, 2));
    // 0x1e3b34: 0x2a900  sll         $s5, $v0, 4
    ctx->pc = 0x1e3b34u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e3b38: 0x8e42013c  lw          $v0, 0x13C($s2)
    ctx->pc = 0x1e3b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 316)));
    // 0x1e3b3c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1e3b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e3b40: 0x2a100  sll         $s4, $v0, 4
    ctx->pc = 0x1e3b40u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1e3b44: 0x16830004  bne         $s4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3B44u;
    {
        const bool branch_taken_0x1e3b44 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E3B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B44u;
        // 0x1e3b48: 0x24160180  addiu       $s6, $zero, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b44) {
            ctx->pc = 0x1E3B58u;
            goto label_1e3b58;
        }
    }
    ctx->pc = 0x1E3B4Cu;
    // 0x1e3b4c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1e3b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1e3b50: 0x12a2008d  beq         $s5, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1E3B50u;
    {
        const bool branch_taken_0x1e3b50 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E3B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3B50u;
        // 0x1e3b54: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3b50) {
            ctx->pc = 0x1E3D88u;
            goto label_1e3d88;
        }
    }
    ctx->pc = 0x1E3B58u;
label_1e3b58:
    // 0x1e3b58: 0x26510118  addiu       $s1, $s2, 0x118
    ctx->pc = 0x1e3b58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 280));
    // 0x1e3b5c: 0x2b68018  mult        $s0, $s5, $s6
    ctx->pc = 0x1e3b5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1e3b60: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x1e3b60u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x1e3b64: 0xae750004  sw          $s5, 0x4($s3)
    ctx->pc = 0x1e3b64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 21));
    // 0x1e3b68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e3b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b6c: 0x2908018  mult        $s0, $s4, $s0
    ctx->pc = 0x1e3b6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1e3b70: 0xc077a0e  jal         func_1DE838
    ctx->pc = 0x1E3B70u;
    SET_GPR_U32(ctx, 31, 0x1E3B78u);
    ctx->pc = 0x1E3B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3B70u;
    // 0x1e3b74: 0x108202  srl         $s0, $s0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE838u, 0x1E3B70u, 0x1E3B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B78u;
label_1e3b78:
    // 0x1e3b78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e3b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e3b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e3b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b84: 0xc077a12  jal         func_1DE848
    ctx->pc = 0x1E3B84u;
    SET_GPR_U32(ctx, 31, 0x1E3B8Cu);
    ctx->pc = 0x1E3B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3B84u;
    // 0x1e3b88: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE848u, 0x1E3B84u, 0x1E3B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3B8Cu;
label_1e3b8c:
    // 0x1e3b8c: 0xae42010c  sw          $v0, 0x10C($s2)
    ctx->pc = 0x1e3b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 2));
    // 0x1e3b90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e3b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e3b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e3b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3b9c: 0xc077a12  jal         func_1DE848
    ctx->pc = 0x1E3B9Cu;
    SET_GPR_U32(ctx, 31, 0x1E3BA4u);
    ctx->pc = 0x1E3BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3B9Cu;
    // 0x1e3ba0: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE848u, 0x1E3B9Cu, 0x1E3BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BA4u;
label_1e3ba4:
    // 0x1e3ba4: 0xae420110  sw          $v0, 0x110($s2)
    ctx->pc = 0x1e3ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 2));
    // 0x1e3ba8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e3ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3bac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e3bacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3bb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1e3bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3bb4: 0xc077a12  jal         func_1DE848
    ctx->pc = 0x1E3BB4u;
    SET_GPR_U32(ctx, 31, 0x1E3BBCu);
    ctx->pc = 0x1E3BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3BB4u;
    // 0x1e3bb8: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE848u, 0x1E3BB4u, 0x1E3BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3BBCu;
label_1e3bbc:
    // 0x1e3bbc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e3bbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3bc0: 0x8e43087c  lw          $v1, 0x87C($s2)
    ctx->pc = 0x1e3bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2172)));
    // 0x1e3bc4: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E3BC4u;
    {
        const bool branch_taken_0x1e3bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3BC4u;
        // 0x1e3bc8: 0xae480114  sw          $t0, 0x114($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3bc4) {
            ctx->pc = 0x1E3C50u;
            goto label_1e3c50;
        }
    }
    ctx->pc = 0x1E3BCCu;
    // 0x1e3bcc: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1e3bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1e3bd0: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x1e3bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x1e3bd4: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1e3bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e3bd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e3bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e3bdc: 0x8e45010c  lw          $a1, 0x10C($s2)
    ctx->pc = 0x1e3bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x1e3be0: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x1e3be0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x1e3be4: 0xc43018  mult        $a2, $a2, $a0
    ctx->pc = 0x1e3be4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1e3be8: 0x8e430110  lw          $v1, 0x110($s2)
    ctx->pc = 0x1e3be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 272)));
    // 0x1e3bec: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x1e3becu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1e3bf0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1e3bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e3bf4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1e3bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1e3bf8: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x1e3bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x1e3bfc: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x1e3bfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1e3c00: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1e3c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1e3c04: 0xe6382a  slt         $a3, $a3, $a2
    ctx->pc = 0x1e3c04u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1e3c08: 0x24c201ff  addiu       $v0, $a2, 0x1FF
    ctx->pc = 0x1e3c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 511));
    // 0x1e3c0c: 0xc7100b  movn        $v0, $a2, $a3
    ctx->pc = 0x1e3c0cu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x1e3c10: 0x1044025  or          $t0, $t0, $a0
    ctx->pc = 0x1e3c10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 4));
    // 0x1e3c14: 0x21243  sra         $v0, $v0, 9
    ctx->pc = 0x1e3c14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 9));
    // 0x1e3c18: 0xae4501f8  sw          $a1, 0x1F8($s2)
    ctx->pc = 0x1e3c18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 504), GPR_U32(ctx, 5));
    // 0x1e3c1c: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x1e3c1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3c20: 0xae430260  sw          $v1, 0x260($s2)
    ctx->pc = 0x1e3c20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 608), GPR_U32(ctx, 3));
    // 0x1e3c24: 0xae450330  sw          $a1, 0x330($s2)
    ctx->pc = 0x1e3c24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 816), GPR_U32(ctx, 5));
    // 0x1e3c28: 0xae430398  sw          $v1, 0x398($s2)
    ctx->pc = 0x1e3c28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 920), GPR_U32(ctx, 3));
    // 0x1e3c2c: 0xae4802c8  sw          $t0, 0x2C8($s2)
    ctx->pc = 0x1e3c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 712), GPR_U32(ctx, 8));
    // 0x1e3c30: 0x1022021  addu        $a0, $t0, $v0
    ctx->pc = 0x1e3c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1e3c34: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1e3c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1e3c38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e3c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e3c3c: 0xae450468  sw          $a1, 0x468($s2)
    ctx->pc = 0x1e3c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1128), GPR_U32(ctx, 5));
    // 0x1e3c40: 0xae4304d0  sw          $v1, 0x4D0($s2)
    ctx->pc = 0x1e3c40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1232), GPR_U32(ctx, 3));
    // 0x1e3c44: 0xae440538  sw          $a0, 0x538($s2)
    ctx->pc = 0x1e3c44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1336), GPR_U32(ctx, 4));
    // 0x1e3c48: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1E3C48u;
    {
        const bool branch_taken_0x1e3c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C48u;
        // 0x1e3c4c: 0xae480400  sw          $t0, 0x400($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 1024), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c48) {
            ctx->pc = 0x1E3CB8u;
            goto label_1e3cb8;
        }
    }
    ctx->pc = 0x1E3C50u;
label_1e3c50:
    // 0x1e3c50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e3c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3c54: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E3C54u;
    {
        const bool branch_taken_0x1e3c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3C54u;
        // 0x1e3c58: 0x143103  sra         $a2, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3c54) {
            ctx->pc = 0x1E3CBCu;
            goto label_1e3cbc;
        }
    }
    ctx->pc = 0x1E3C5Cu;
    // 0x1e3c5c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1e3c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1e3c60: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1e3c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e3c64: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1e3c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e3c68: 0x8e46010c  lw          $a2, 0x10C($s2)
    ctx->pc = 0x1e3c68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x1e3c6c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1e3c6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e3c70: 0x8e450110  lw          $a1, 0x110($s2)
    ctx->pc = 0x1e3c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 272)));
    // 0x1e3c74: 0xae4601f8  sw          $a2, 0x1F8($s2)
    ctx->pc = 0x1e3c74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 504), GPR_U32(ctx, 6));
    // 0x1e3c78: 0xae450260  sw          $a1, 0x260($s2)
    ctx->pc = 0x1e3c78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 608), GPR_U32(ctx, 5));
    // 0x1e3c7c: 0xae460330  sw          $a2, 0x330($s2)
    ctx->pc = 0x1e3c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 816), GPR_U32(ctx, 6));
    // 0x1e3c80: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x1e3c80u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e3c84: 0x246201ff  addiu       $v0, $v1, 0x1FF
    ctx->pc = 0x1e3c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 511));
    // 0x1e3c88: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x1e3c88u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1e3c8c: 0xae450398  sw          $a1, 0x398($s2)
    ctx->pc = 0x1e3c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 920), GPR_U32(ctx, 5));
    // 0x1e3c90: 0x21243  sra         $v0, $v0, 9
    ctx->pc = 0x1e3c90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 9));
    // 0x1e3c94: 0xae4802c8  sw          $t0, 0x2C8($s2)
    ctx->pc = 0x1e3c94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 712), GPR_U32(ctx, 8));
    // 0x1e3c98: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x1e3c98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3c9c: 0xae480400  sw          $t0, 0x400($s2)
    ctx->pc = 0x1e3c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1024), GPR_U32(ctx, 8));
    // 0x1e3ca0: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x1e3ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1e3ca4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1e3ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e3ca8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1e3ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1e3cac: 0xae460468  sw          $a2, 0x468($s2)
    ctx->pc = 0x1e3cacu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1128), GPR_U32(ctx, 6));
    // 0x1e3cb0: 0xae4504d0  sw          $a1, 0x4D0($s2)
    ctx->pc = 0x1e3cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1232), GPR_U32(ctx, 5));
    // 0x1e3cb4: 0xae430538  sw          $v1, 0x538($s2)
    ctx->pc = 0x1e3cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1336), GPR_U32(ctx, 3));
label_1e3cb8:
    // 0x1e3cb8: 0x143103  sra         $a2, $s4, 4
    ctx->pc = 0x1e3cb8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 20), 4));
label_1e3cbc:
    // 0x1e3cbc: 0x264201f8  addiu       $v0, $s2, 0x1F8
    ctx->pc = 0x1e3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 504));
    // 0x1e3cc0: 0x153903  sra         $a3, $s5, 4
    ctx->pc = 0x1e3cc0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 21), 4));
    // 0x1e3cc4: 0x1527c2  srl         $a0, $s5, 31
    ctx->pc = 0x1e3cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
    // 0x1e3cc8: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x1e3cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
    // 0x1e3ccc: 0x26430260  addiu       $v1, $s2, 0x260
    ctx->pc = 0x1e3cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 608));
    // 0x1e3cd0: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x1e3cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x1e3cd4: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x1e3cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x1e3cd8: 0xac550008  sw          $s5, 0x8($v0)
    ctx->pc = 0x1e3cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
    // 0x1e3cdc: 0x45143  sra         $t2, $a0, 5
    ctx->pc = 0x1e3cdcu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 4), 5));
    // 0x1e3ce0: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x1e3ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x1e3ce4: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x1e3ce4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x1e3ce8: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x1e3ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x1e3cec: 0x264202c8  addiu       $v0, $s2, 0x2C8
    ctx->pc = 0x1e3cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 712));
    // 0x1e3cf0: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x1e3cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x1e3cf4: 0x26450330  addiu       $a1, $s2, 0x330
    ctx->pc = 0x1e3cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 816));
    // 0x1e3cf8: 0xac750008  sw          $s5, 0x8($v1)
    ctx->pc = 0x1e3cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 21));
    // 0x1e3cfc: 0x26480468  addiu       $t0, $s2, 0x468
    ctx->pc = 0x1e3cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1128));
    // 0x1e3d00: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x1e3d00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x1e3d04: 0x264904d0  addiu       $t1, $s2, 0x4D0
    ctx->pc = 0x1e3d04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 1232));
    // 0x1e3d08: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x1e3d08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
    // 0x1e3d0c: 0x26430398  addiu       $v1, $s2, 0x398
    ctx->pc = 0x1e3d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 920));
    // 0x1e3d10: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x1e3d10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x1e3d14: 0x26470400  addiu       $a3, $s2, 0x400
    ctx->pc = 0x1e3d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
    // 0x1e3d18: 0xac550008  sw          $s5, 0x8($v0)
    ctx->pc = 0x1e3d18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 21));
    // 0x1e3d1c: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x1e3d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x1e3d20: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1e3d20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1e3d24: 0x26420538  addiu       $v0, $s2, 0x538
    ctx->pc = 0x1e3d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1336));
    // 0x1e3d28: 0xacb40004  sw          $s4, 0x4($a1)
    ctx->pc = 0x1e3d28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 20));
    // 0x1e3d2c: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x1e3d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x1e3d30: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x1e3d30u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x1e3d34: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x1e3d34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x1e3d38: 0xac740004  sw          $s4, 0x4($v1)
    ctx->pc = 0x1e3d38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 20));
    // 0x1e3d3c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1e3d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1e3d40: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x1e3d40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x1e3d44: 0xacea0010  sw          $t2, 0x10($a3)
    ctx->pc = 0x1e3d44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 10));
    // 0x1e3d48: 0xacf40004  sw          $s4, 0x4($a3)
    ctx->pc = 0x1e3d48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 20));
    // 0x1e3d4c: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x1e3d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x1e3d50: 0xace6000c  sw          $a2, 0xC($a3)
    ctx->pc = 0x1e3d50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 6));
    // 0x1e3d54: 0xad0a0010  sw          $t2, 0x10($t0)
    ctx->pc = 0x1e3d54u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 10));
    // 0x1e3d58: 0xad140004  sw          $s4, 0x4($t0)
    ctx->pc = 0x1e3d58u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 20));
    // 0x1e3d5c: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x1e3d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x1e3d60: 0xad06000c  sw          $a2, 0xC($t0)
    ctx->pc = 0x1e3d60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 6));
    // 0x1e3d64: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x1e3d64u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x1e3d68: 0xad340004  sw          $s4, 0x4($t1)
    ctx->pc = 0x1e3d68u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 20));
    // 0x1e3d6c: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x1e3d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x1e3d70: 0xad26000c  sw          $a2, 0xC($t1)
    ctx->pc = 0x1e3d70u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
    // 0x1e3d74: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x1e3d74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x1e3d78: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x1e3d78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x1e3d7c: 0xac4a0010  sw          $t2, 0x10($v0)
    ctx->pc = 0x1e3d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 10));
    // 0x1e3d80: 0xac46000c  sw          $a2, 0xC($v0)
    ctx->pc = 0x1e3d80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 6));
    // 0x1e3d84: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e3d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1e3d88:
    // 0x1e3d88: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1e3d88u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e3d8c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x1e3d8cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e3d90: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1e3d90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e3d94: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e3d94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e3d98: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e3d98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3d9c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e3d9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3da0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e3da0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3da4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3DA4u;
        // 0x1e3da8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3DACu;
    // 0x1e3dac: 0x0  nop
    ctx->pc = 0x1e3dacu;
    // NOP
    ctx->pc = 0x1e3db0u;
}
