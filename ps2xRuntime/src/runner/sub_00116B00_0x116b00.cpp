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

// Function: sub_00116B00
// Address: 0x116b00 - 0x116c38
void sub_00116B00_0x116b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116B00_0x116b00");
#endif

    switch (ctx->pc) {
        case 0x116b34u: goto label_116b34;
        case 0x116bccu: goto label_116bcc;
        case 0x116be0u: goto label_116be0;
        case 0x116c28u: goto label_116c28;
        case 0x116c30u: goto label_116c30;
        default: break;
    }

    ctx->pc = 0x116b00u;

    // 0x116b00: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116b00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x116b04: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x116b04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x116b08: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x116b08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x116b0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116b10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x116b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x116b14: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x116b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x116b18: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x116b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b1c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x116b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x116b20: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x116b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x116b24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x116b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x116b28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x116b28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116b2c: 0xc044828  jal         func_1120A0
    ctx->pc = 0x116B2Cu;
    SET_GPR_U32(ctx, 31, 0x116B34u);
    ctx->pc = 0x116B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116B2Cu;
    // 0x116b30: 0x24b100c0  addiu       $s1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x116B2Cu, 0x116B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116B34u;
label_116b34:
    // 0x116b34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116B34u;
    {
        const bool branch_taken_0x116b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B34u;
        // 0x116b38: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b34) {
            ctx->pc = 0x116B44u;
            goto label_116b44;
        }
    }
    ctx->pc = 0x116B3Cu;
    // 0x116b3c: 0x8e4f0040  lw          $t7, 0x40($s2)
    ctx->pc = 0x116b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x116b40: 0xf582b  sltu        $t3, $zero, $t7
    ctx->pc = 0x116b40u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_116b44:
    // 0x116b44: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x116b44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116b48: 0x120e0004  beq         $s0, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x116B48u;
    {
        const bool branch_taken_0x116b48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 14));
        ctx->pc = 0x116B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B48u;
        // 0x116b4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b48) {
            ctx->pc = 0x116B5Cu;
            goto label_116b5c;
        }
    }
    ctx->pc = 0x116B50u;
    // 0x116b50: 0x107900  sll         $t7, $s0, 4
    ctx->pc = 0x116b50u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x116b54: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x116b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x116b58: 0x8de50064  lw          $a1, 0x64($t7)
    ctx->pc = 0x116b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
label_116b5c:
    // 0x116b5c: 0x862d02f0  lh          $t5, 0x2F0($s1)
    ctx->pc = 0x116b5cu;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 752)));
    // 0x116b60: 0x11ae0024  beq         $t5, $t6, . + 4 + (0x24 << 2)
    ctx->pc = 0x116B60u;
    {
        const bool branch_taken_0x116b60 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x116B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B60u;
        // 0x116b64: 0x240f001c  addiu       $t7, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b60) {
            ctx->pc = 0x116BF4u;
            goto label_116bf4;
        }
    }
    ctx->pc = 0x116B68u;
    // 0x116b68: 0x8e4c0004  lw          $t4, 0x4($s2)
    ctx->pc = 0x116b68u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x116b6c: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x116b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x116b70: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x116B70u;
    {
        const bool branch_taken_0x116b70 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x116b70) {
            ctx->pc = 0x116B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116B70u;
            // 0x116b74: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116B94u;
            goto label_116b94;
        }
    }
    ctx->pc = 0x116B78u;
    // 0x116b78: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x116b78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x116b7c: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x116b7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x116b80: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x116B80u;
    {
        const bool branch_taken_0x116b80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x116b80) {
            ctx->pc = 0x116B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116B80u;
            // 0x116b84: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116B94u;
            goto label_116b94;
        }
    }
    ctx->pc = 0x116B88u;
    // 0x116b88: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x116b88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x116b8c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x116b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x116b90: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x116b90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_116b94:
    // 0x116b94: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x116B94u;
    {
        const bool branch_taken_0x116b94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x116B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116B94u;
        // 0x116b98: 0xd7940  sll         $t7, $t5, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116b94) {
            ctx->pc = 0x116BA4u;
            goto label_116ba4;
        }
    }
    ctx->pc = 0x116B9Cu;
    // 0x116b9c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x116b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x116ba0: 0x25f30004  addiu       $s3, $t7, 0x4
    ctx->pc = 0x116ba0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_116ba4:
    // 0x116ba4: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x116ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x116ba8: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x116BA8u;
    {
        const bool branch_taken_0x116ba8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x116BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116BA8u;
        // 0x116bac: 0x8e6d0008  lw          $t5, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ba8) {
            ctx->pc = 0x116C30u;
            goto label_116c30;
        }
    }
    ctx->pc = 0x116BB0u;
    // 0x116bb0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x116bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x116bb4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x116bb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x116bb8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x116BB8u;
    {
        const bool branch_taken_0x116bb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x116bb8) {
            ctx->pc = 0x116BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116BB8u;
            // 0x116bbc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116BCCu;
            goto label_116bcc;
        }
    }
    ctx->pc = 0x116BC0u;
    // 0x116bc0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x116bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x116bc4: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x116bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x116bc8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x116bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_116bcc:
    // 0x116bcc: 0x11c00016  beqz        $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x116BCCu;
    {
        const bool branch_taken_0x116bcc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x116BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116BCCu;
        // 0x116bd0: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116bcc) {
            ctx->pc = 0x116C28u;
            goto label_116c28;
        }
    }
    ctx->pc = 0x116BD4u;
    // 0x116bd4: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x116bd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116bd8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x116bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x116bdc: 0x25e50008  addiu       $a1, $t7, 0x8
    ctx->pc = 0x116bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_116be0:
    // 0x116be0: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x116be0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x116be4: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x116be4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x116be8: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x116be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x116bec: 0x8de50048  lw          $a1, 0x48($t7)
    ctx->pc = 0x116becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x116bf0: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x116bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_116bf4:
    // 0x116bf4: 0x8e4d000c  lw          $t5, 0xC($s2)
    ctx->pc = 0x116bf4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x116bf8: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x116bf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116bfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116bfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116c00: 0xb70c0  sll         $t6, $t3, 3
    ctx->pc = 0x116c00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x116c04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x116c04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x116c08: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x116c08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116c0c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x116c0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x116c10: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x116c10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x116c14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x116c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116c18: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x116c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x116c1c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x116c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x116c20: 0x3e00008  jr          $ra
    ctx->pc = 0x116C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C20u;
        // 0x116c24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116C28u;
label_116c28:
    // 0x116c28: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x116C28u;
    {
        const bool branch_taken_0x116c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C28u;
        // 0x116c2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c28) {
            ctx->pc = 0x116BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116be0;
        }
    }
    ctx->pc = 0x116C30u;
label_116c30:
    // 0x116c30: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x116C30u;
    {
        const bool branch_taken_0x116c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C30u;
        // 0x116c34: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c30) {
            ctx->pc = 0x116BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116bcc;
        }
    }
    ctx->pc = 0x116C38u;
}
