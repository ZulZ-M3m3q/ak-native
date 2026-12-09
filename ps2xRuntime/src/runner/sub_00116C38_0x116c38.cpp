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

// Function: sub_00116C38
// Address: 0x116c38 - 0x116d70
void sub_00116C38_0x116c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116C38_0x116c38");
#endif

    switch (ctx->pc) {
        case 0x116c6cu: goto label_116c6c;
        case 0x116d04u: goto label_116d04;
        case 0x116d18u: goto label_116d18;
        case 0x116d60u: goto label_116d60;
        case 0x116d68u: goto label_116d68;
        default: break;
    }

    ctx->pc = 0x116c38u;

    // 0x116c38: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x116c38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x116c3c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x116c3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x116c40: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x116c40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x116c44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116c48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x116c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x116c4c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x116c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x116c50: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x116c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c54: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x116c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x116c58: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x116c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x116c5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x116c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x116c60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x116c60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116c64: 0xc044828  jal         func_1120A0
    ctx->pc = 0x116C64u;
    SET_GPR_U32(ctx, 31, 0x116C6Cu);
    ctx->pc = 0x116C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116C64u;
    // 0x116c68: 0x24b100c0  addiu       $s1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x116C64u, 0x116C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116C6Cu;
label_116c6c:
    // 0x116c6c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116C6Cu;
    {
        const bool branch_taken_0x116c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C6Cu;
        // 0x116c70: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c6c) {
            ctx->pc = 0x116C7Cu;
            goto label_116c7c;
        }
    }
    ctx->pc = 0x116C74u;
    // 0x116c74: 0x8e4f0040  lw          $t7, 0x40($s2)
    ctx->pc = 0x116c74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x116c78: 0xf582b  sltu        $t3, $zero, $t7
    ctx->pc = 0x116c78u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_116c7c:
    // 0x116c7c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x116c7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116c80: 0x120e0004  beq         $s0, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x116C80u;
    {
        const bool branch_taken_0x116c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 14));
        ctx->pc = 0x116C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C80u;
        // 0x116c84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c80) {
            ctx->pc = 0x116C94u;
            goto label_116c94;
        }
    }
    ctx->pc = 0x116C88u;
    // 0x116c88: 0x107900  sll         $t7, $s0, 4
    ctx->pc = 0x116c88u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x116c8c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x116c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x116c90: 0x8de50064  lw          $a1, 0x64($t7)
    ctx->pc = 0x116c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
label_116c94:
    // 0x116c94: 0x862d02f0  lh          $t5, 0x2F0($s1)
    ctx->pc = 0x116c94u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 752)));
    // 0x116c98: 0x11ae0024  beq         $t5, $t6, . + 4 + (0x24 << 2)
    ctx->pc = 0x116C98u;
    {
        const bool branch_taken_0x116c98 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x116C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C98u;
        // 0x116c9c: 0x240f001c  addiu       $t7, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c98) {
            ctx->pc = 0x116D2Cu;
            goto label_116d2c;
        }
    }
    ctx->pc = 0x116CA0u;
    // 0x116ca0: 0x8e4c0004  lw          $t4, 0x4($s2)
    ctx->pc = 0x116ca0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x116ca4: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x116ca4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x116ca8: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x116CA8u;
    {
        const bool branch_taken_0x116ca8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x116ca8) {
            ctx->pc = 0x116CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116CA8u;
            // 0x116cac: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116CCCu;
            goto label_116ccc;
        }
    }
    ctx->pc = 0x116CB0u;
    // 0x116cb0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x116cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x116cb4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x116cb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x116cb8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x116CB8u;
    {
        const bool branch_taken_0x116cb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x116cb8) {
            ctx->pc = 0x116CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116CB8u;
            // 0x116cbc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116CCCu;
            goto label_116ccc;
        }
    }
    ctx->pc = 0x116CC0u;
    // 0x116cc0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x116cc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x116cc4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x116cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x116cc8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x116cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_116ccc:
    // 0x116ccc: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x116CCCu;
    {
        const bool branch_taken_0x116ccc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x116CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CCCu;
        // 0x116cd0: 0xd7940  sll         $t7, $t5, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ccc) {
            ctx->pc = 0x116CDCu;
            goto label_116cdc;
        }
    }
    ctx->pc = 0x116CD4u;
    // 0x116cd4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x116cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x116cd8: 0x25f30004  addiu       $s3, $t7, 0x4
    ctx->pc = 0x116cd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_116cdc:
    // 0x116cdc: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x116cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x116ce0: 0x11c00021  beqz        $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x116CE0u;
    {
        const bool branch_taken_0x116ce0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x116CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CE0u;
        // 0x116ce4: 0x8e6d0008  lw          $t5, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ce0) {
            ctx->pc = 0x116D68u;
            goto label_116d68;
        }
    }
    ctx->pc = 0x116CE8u;
    // 0x116ce8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x116ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x116cec: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x116cecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x116cf0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x116CF0u;
    {
        const bool branch_taken_0x116cf0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x116cf0) {
            ctx->pc = 0x116CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116CF0u;
            // 0x116cf4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116D04u;
            goto label_116d04;
        }
    }
    ctx->pc = 0x116CF8u;
    // 0x116cf8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x116cf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x116cfc: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x116cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x116d00: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x116d00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_116d04:
    // 0x116d04: 0x11c00016  beqz        $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x116D04u;
    {
        const bool branch_taken_0x116d04 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D04u;
        // 0x116d08: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d04) {
            ctx->pc = 0x116D60u;
            goto label_116d60;
        }
    }
    ctx->pc = 0x116D0Cu;
    // 0x116d0c: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x116d0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116d10: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x116d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x116d14: 0x25e50008  addiu       $a1, $t7, 0x8
    ctx->pc = 0x116d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_116d18:
    // 0x116d18: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x116d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x116d1c: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x116d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x116d20: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x116d20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x116d24: 0x8de50048  lw          $a1, 0x48($t7)
    ctx->pc = 0x116d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x116d28: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x116d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_116d2c:
    // 0x116d2c: 0x8e4d000c  lw          $t5, 0xC($s2)
    ctx->pc = 0x116d2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x116d30: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x116d30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x116d34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116d34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116d38: 0xb70c0  sll         $t6, $t3, 3
    ctx->pc = 0x116d38u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x116d3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x116d3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x116d40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x116d40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116d44: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x116d44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x116d48: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x116d48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x116d4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x116d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116d50: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x116d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x116d54: 0x8de20070  lw          $v0, 0x70($t7)
    ctx->pc = 0x116d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 112)));
    // 0x116d58: 0x3e00008  jr          $ra
    ctx->pc = 0x116D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D58u;
        // 0x116d5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116D60u;
label_116d60:
    // 0x116d60: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x116D60u;
    {
        const bool branch_taken_0x116d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D60u;
        // 0x116d64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d60) {
            ctx->pc = 0x116D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116d18;
        }
    }
    ctx->pc = 0x116D68u;
label_116d68:
    // 0x116d68: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x116D68u;
    {
        const bool branch_taken_0x116d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D68u;
        // 0x116d6c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d68) {
            ctx->pc = 0x116D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116d04;
        }
    }
    ctx->pc = 0x116D70u;
}
