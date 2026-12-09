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

// Function: sub_00118C58
// Address: 0x118c58 - 0x118dc0
void sub_00118C58_0x118c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118C58_0x118c58");
#endif

    switch (ctx->pc) {
        case 0x118d60u: goto label_118d60;
        case 0x118da0u: goto label_118da0;
        case 0x118db4u: goto label_118db4;
        default: break;
    }

    ctx->pc = 0x118c58u;

    // 0x118c58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x118c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x118c5c: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x118c5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118c60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118c64: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x118c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x118c68: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x118c68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x118c6c: 0x8c8c0068  lw          $t4, 0x68($a0)
    ctx->pc = 0x118c6cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118c70: 0x18d7818  mult        $t7, $t4, $t5
    ctx->pc = 0x118c70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118c74: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118c74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118c78: 0x91ee05d5  lbu         $t6, 0x5D5($t7)
    ctx->pc = 0x118c78u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1493)));
    // 0x118c7c: 0x11c00048  beqz        $t6, . + 4 + (0x48 << 2)
    ctx->pc = 0x118C7Cu;
    {
        const bool branch_taken_0x118c7c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118C7Cu;
        // 0x118c80: 0x180502d  daddu       $t2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118c7c) {
            ctx->pc = 0x118DA0u;
            goto label_118da0;
        }
    }
    ctx->pc = 0x118C84u;
    // 0x118c84: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x118c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x118c88: 0x1ed7018  mult        $t6, $t7, $t5
    ctx->pc = 0x118c88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x118c8c: 0x240d014f  addiu       $t5, $zero, 0x14F
    ctx->pc = 0x118c8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 335));
    // 0x118c90: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x118c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x118c94: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x118c94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118c98: 0x85cb03b0  lh          $t3, 0x3B0($t6)
    ctx->pc = 0x118c98u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 944)));
    // 0x118c9c: 0x8dcd030c  lw          $t5, 0x30C($t6)
    ctx->pc = 0x118c9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 780)));
    // 0x118ca0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x118ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x118ca4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x118ca4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x118ca8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x118ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x118cac: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118cacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118cb0: 0x116e0017  beq         $t3, $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x118CB0u;
    {
        const bool branch_taken_0x118cb0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x118CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118CB0u;
        // 0x118cb4: 0x8de201e8  lw          $v0, 0x1E8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118cb0) {
            ctx->pc = 0x118D10u;
            goto label_118d10;
        }
    }
    ctx->pc = 0x118CB8u;
    // 0x118cb8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x118cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x118cbc: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x118cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x118cc0: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x118CC0u;
    {
        const bool branch_taken_0x118cc0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x118cc0) {
            ctx->pc = 0x118CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118CC0u;
            // 0x118cc4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118CE4u;
            goto label_118ce4;
        }
    }
    ctx->pc = 0x118CC8u;
    // 0x118cc8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x118cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x118ccc: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x118cccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x118cd0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x118CD0u;
    {
        const bool branch_taken_0x118cd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x118cd0) {
            ctx->pc = 0x118CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118CD0u;
            // 0x118cd4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118CE4u;
            goto label_118ce4;
        }
    }
    ctx->pc = 0x118CD8u;
    // 0x118cd8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x118cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x118cdc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x118cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x118ce0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x118ce0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_118ce4:
    // 0x118ce4: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x118CE4u;
    {
        const bool branch_taken_0x118ce4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118CE4u;
        // 0x118ce8: 0xb7940  sll         $t7, $t3, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ce4) {
            ctx->pc = 0x118CF4u;
            goto label_118cf4;
        }
    }
    ctx->pc = 0x118CECu;
    // 0x118cec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x118cecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x118cf0: 0x25e90004  addiu       $t1, $t7, 0x4
    ctx->pc = 0x118cf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_118cf4:
    // 0x118cf4: 0x8d22001c  lw          $v0, 0x1C($t1)
    ctx->pc = 0x118cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x118cf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x118CF8u;
    {
        const bool branch_taken_0x118cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118CF8u;
        // 0x118cfc: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118cf8) {
            ctx->pc = 0x118D14u;
            goto label_118d14;
        }
    }
    ctx->pc = 0x118D00u;
    // 0x118d00: 0x14f7818  mult        $t7, $t2, $t7
    ctx->pc = 0x118d00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118d04: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118d04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118d08: 0xa1e005d5  sb          $zero, 0x5D5($t7)
    ctx->pc = 0x118d08u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1493), (uint8_t)GPR_U32(ctx, 0));
    // 0x118d0c: 0x8c8c0068  lw          $t4, 0x68($a0)
    ctx->pc = 0x118d0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
label_118d10:
    // 0x118d10: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x118d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_118d14:
    // 0x118d14: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x118d14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118d18: 0x1e42021  addu        $a0, $t7, $a0
    ctx->pc = 0x118d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118d1c: 0x908e05ed  lbu         $t6, 0x5ED($a0)
    ctx->pc = 0x118d1cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1517)));
    // 0x118d20: 0x11c00024  beqz        $t6, . + 4 + (0x24 << 2)
    ctx->pc = 0x118D20u;
    {
        const bool branch_taken_0x118d20 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x118D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D20u;
        // 0x118d24: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d20) {
            ctx->pc = 0x118DB4u;
            goto label_118db4;
        }
    }
    ctx->pc = 0x118D28u;
    // 0x118d28: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x118d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x118d2c: 0x8c8d0180  lw          $t5, 0x180($a0)
    ctx->pc = 0x118d2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 384)));
    // 0x118d30: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x118d30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x118d34: 0x8c8c01dc  lw          $t4, 0x1DC($a0)
    ctx->pc = 0x118d34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 476)));
    // 0x118d38: 0x244a0032  addiu       $t2, $v0, 0x32
    ctx->pc = 0x118d38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x118d3c: 0x39ad0002  xori        $t5, $t5, 0x2
    ctx->pc = 0x118d3cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
    // 0x118d40: 0x244b0014  addiu       $t3, $v0, 0x14
    ctx->pc = 0x118d40u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x118d44: 0x1cd780a  movz        $t7, $t6, $t5
    ctx->pc = 0x118d44u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x118d48: 0x398c0002  xori        $t4, $t4, 0x2
    ctx->pc = 0x118d48u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)2);
    // 0x118d4c: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x118d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x118d50: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x118d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118d54: 0x1cc780a  movz        $t7, $t6, $t4
    ctx->pc = 0x118d54u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x118d58: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x118d58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x118d5c: 0x14f100b  movn        $v0, $t2, $t7
    ctx->pc = 0x118d5cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 10));
label_118d60:
    // 0x118d60: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x118d60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x118d64: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x118d64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
    // 0x118d68: 0x1c28023  subu        $s0, $t6, $v0
    ctx->pc = 0x118d68u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x118d6c: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x118d6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x118d70: 0x2a0e0000  slti        $t6, $s0, 0x0
    ctx->pc = 0x118d70u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x118d74: 0x11ed0004  beq         $t7, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x118D74u;
    {
        const bool branch_taken_0x118d74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x118D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D74u;
        // 0x118d78: 0xe800b  movn        $s0, $zero, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d74) {
            ctx->pc = 0x118D88u;
            goto label_118d88;
        }
    }
    ctx->pc = 0x118D7Cu;
    // 0x118d7c: 0x8c8f0144  lw          $t7, 0x144($a0)
    ctx->pc = 0x118d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 324)));
    // 0x118d80: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x118D80u;
    {
        const bool branch_taken_0x118d80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x118D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118D80u;
        // 0x118d84: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118d80) {
            ctx->pc = 0x118D8Cu;
            goto label_118d8c;
        }
    }
    ctx->pc = 0x118D88u;
label_118d88:
    // 0x118d88: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x118d88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118d8c:
    // 0x118d8c: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x118d8cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x118d90: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x118d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x118d94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x118d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118d98: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x118D98u;
    SET_GPR_U32(ctx, 31, 0x118DA0u);
    ctx->pc = 0x118D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118D98u;
    // 0x118d9c: 0x248463a0  addiu       $a0, $a0, 0x63A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x118D98u, 0x118DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118DA0u;
label_118da0:
    // 0x118da0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x118da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118da4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x118da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118da8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118da8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118dac: 0x3e00008  jr          $ra
    ctx->pc = 0x118DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118DACu;
        // 0x118db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118DB4u;
label_118db4:
    // 0x118db4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x118DB4u;
    {
        const bool branch_taken_0x118db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118DB4u;
        // 0x118db8: 0x248400c0  addiu       $a0, $a0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118db4) {
            ctx->pc = 0x118D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118d60;
        }
    }
    ctx->pc = 0x118DBCu;
    // 0x118dbc: 0x0  nop
    ctx->pc = 0x118dbcu;
    // NOP
    ctx->pc = 0x118dc0u;
}
