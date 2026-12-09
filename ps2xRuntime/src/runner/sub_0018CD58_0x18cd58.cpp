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

// Function: sub_0018CD58
// Address: 0x18cd58 - 0x18cfc8
void sub_0018CD58_0x18cd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CD58_0x18cd58");
#endif

    switch (ctx->pc) {
        case 0x18cd8cu: goto label_18cd8c;
        case 0x18cdc0u: goto label_18cdc0;
        case 0x18cdf8u: goto label_18cdf8;
        case 0x18ce34u: goto label_18ce34;
        case 0x18ce38u: goto label_18ce38;
        case 0x18ce7cu: goto label_18ce7c;
        case 0x18ceacu: goto label_18ceac;
        case 0x18cf44u: goto label_18cf44;
        case 0x18cf88u: goto label_18cf88;
        case 0x18cfacu: goto label_18cfac;
        case 0x18cfb4u: goto label_18cfb4;
        case 0x18cfc0u: goto label_18cfc0;
        default: break;
    }

    ctx->pc = 0x18cd58u;

    // 0x18cd58: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18cd58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18cd5c: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x18cd5cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x18cd60: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18cd60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18cd64: 0x35ce001c  ori         $t6, $t6, 0x1C
    ctx->pc = 0x18cd64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)28);
    // 0x18cd68: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x18cd68u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x18cd6c: 0x8ded0014  lw          $t5, 0x14($t7)
    ctx->pc = 0x18cd6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x18cd70: 0x8dec0010  lw          $t4, 0x10($t7)
    ctx->pc = 0x18cd70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x18cd74: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x18cd74u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x18cd78: 0x118d000d  beq         $t4, $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x18CD78u;
    {
        const bool branch_taken_0x18cd78 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 13));
        ctx->pc = 0x18CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD78u;
        // 0x18cd7c: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cd78) {
            ctx->pc = 0x18CDB0u;
            goto label_18cdb0;
        }
    }
    ctx->pc = 0x18CD80u;
    // 0x18cd80: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x18cd80u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cd84: 0x240a008c  addiu       $t2, $zero, 0x8C
    ctx->pc = 0x18cd84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x18cd88: 0x18a7818  mult        $t7, $t4, $t2
    ctx->pc = 0x18cd88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_18cd8c:
    // 0x18cd8c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x18cd8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x18cd90: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x18cd90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x18cd94: 0x298e0040  slti        $t6, $t4, 0x40
    ctx->pc = 0x18cd94u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x18cd98: 0x81ed0000  lb          $t5, 0x0($t7)
    ctx->pc = 0x18cd98u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18cd9c: 0xe600a  movz        $t4, $zero, $t6
    ctx->pc = 0x18cd9cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x18cda0: 0x11a50004  beq         $t5, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18CDA0u;
    {
        const bool branch_taken_0x18cda0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        ctx->pc = 0x18CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CDA0u;
        // 0x18cda4: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cda0) {
            ctx->pc = 0x18CDB4u;
            goto label_18cdb4;
        }
    }
    ctx->pc = 0x18CDA8u;
    // 0x18cda8: 0x558bfff8  bnel        $t4, $t3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18CDA8u;
    {
        const bool branch_taken_0x18cda8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        if (branch_taken_0x18cda8) {
            ctx->pc = 0x18CDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CDA8u;
            // 0x18cdac: 0x18a7818  mult        $t7, $t4, $t2 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CD8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cd8c;
        }
    }
    ctx->pc = 0x18CDB0u;
label_18cdb0:
    // 0x18cdb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18cdb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18cdb4:
    // 0x18cdb4: 0x3e00008  jr          $ra
    ctx->pc = 0x18CDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CDBCu;
    // 0x18cdbc: 0x0  nop
    ctx->pc = 0x18cdbcu;
    // NOP
label_18cdc0:
    // 0x18cdc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18cdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18cdc4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18cdc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18cdc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18cdc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18cdcc: 0x8f6821  addu        $t5, $a0, $t7
    ctx->pc = 0x18cdccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18cdd0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18cdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18cdd4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18cdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18cdd8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18cdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18cddc: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x18cddcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x18cde0: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x18cde0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x18cde4: 0x11cf001f  beq         $t6, $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x18CDE4u;
    {
        const bool branch_taken_0x18cde4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x18CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CDE4u;
        // 0x18cde8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cde4) {
            ctx->pc = 0x18CE64u;
            goto label_18ce64;
        }
    }
    ctx->pc = 0x18CDECu;
    // 0x18cdec: 0x1a0882d  daddu       $s1, $t5, $zero
    ctx->pc = 0x18cdecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cdf0: 0x1a0902d  daddu       $s2, $t5, $zero
    ctx->pc = 0x18cdf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cdf4: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x18cdf4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_18cdf8:
    // 0x18cdf8: 0x240f008c  addiu       $t7, $zero, 0x8C
    ctx->pc = 0x18cdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x18cdfc: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x18cdfcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x18ce00: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x18ce00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x18ce04: 0x35ce001c  ori         $t6, $t6, 0x1C
    ctx->pc = 0x18ce04u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)28);
    // 0x18ce08: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x18ce08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x18ce0c: 0x1ee5021  addu        $t2, $t7, $t6
    ctx->pc = 0x18ce0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x18ce10: 0x814e0000  lb          $t6, 0x0($t2)
    ctx->pc = 0x18ce10u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x18ce14: 0x240f0042  addiu       $t7, $zero, 0x42
    ctx->pc = 0x18ce14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x18ce18: 0x51cf0066  beql        $t6, $t7, . + 4 + (0x66 << 2)
    ctx->pc = 0x18CE18u;
    {
        const bool branch_taken_0x18ce18 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x18ce18) {
            ctx->pc = 0x18CE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CE18u;
            // 0x18ce1c: 0x8d440004  lw          $a0, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CFB4u;
            goto label_18cfb4;
        }
    }
    ctx->pc = 0x18CE20u;
    // 0x18ce20: 0x29cf0043  slti        $t7, $t6, 0x43
    ctx->pc = 0x18ce20u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)67) ? 1 : 0);
    // 0x18ce24: 0x11e00058  beqz        $t7, . + 4 + (0x58 << 2)
    ctx->pc = 0x18CE24u;
    {
        const bool branch_taken_0x18ce24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE24u;
        // 0x18ce28: 0x240f0041  addiu       $t7, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce24) {
            ctx->pc = 0x18CF88u;
            goto label_18cf88;
        }
    }
    ctx->pc = 0x18CE2Cu;
    // 0x18ce2c: 0x11cf0013  beq         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x18CE2Cu;
    {
        const bool branch_taken_0x18ce2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x18CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE2Cu;
        // 0x18ce30: 0x25ac0004  addiu       $t4, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce2c) {
            ctx->pc = 0x18CE7Cu;
            goto label_18ce7c;
        }
    }
    ctx->pc = 0x18CE34u;
label_18ce34:
    // 0x18ce34: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18ce34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
label_18ce38:
    // 0x18ce38: 0x20f6821  addu        $t5, $s0, $t7
    ctx->pc = 0x18ce38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x18ce3c: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x18ce3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x18ce40: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x18ce40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18ce44: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x18ce44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x18ce48: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x18CE48u;
    {
        const bool branch_taken_0x18ce48 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x18CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE48u;
        // 0x18ce4c: 0xadae0010  sw          $t6, 0x10($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce48) {
            ctx->pc = 0x18CE54u;
            goto label_18ce54;
        }
    }
    ctx->pc = 0x18CE50u;
    // 0x18ce50: 0xada00010  sw          $zero, 0x10($t5)
    ctx->pc = 0x18ce50u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 0));
label_18ce54:
    // 0x18ce54: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x18ce54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x18ce58: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x18ce58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x18ce5c: 0x55eeffe6  bnel        $t7, $t6, . + 4 + (-0x1A << 2)
    ctx->pc = 0x18CE5Cu;
    {
        const bool branch_taken_0x18ce5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x18ce5c) {
            ctx->pc = 0x18CE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CE5Cu;
            // 0x18ce60: 0x8e2d0010  lw          $t5, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CDF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cdf8;
        }
    }
    ctx->pc = 0x18CE64u;
label_18ce64:
    // 0x18ce64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18ce64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ce68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18ce68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18ce6c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18ce6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ce70: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18ce70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18ce74: 0x3e00008  jr          $ra
    ctx->pc = 0x18CE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE74u;
        // 0x18ce78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CE7Cu;
label_18ce7c:
    // 0x18ce7c: 0x25afffc4  addiu       $t7, $t5, -0x3C
    ctx->pc = 0x18ce7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967236));
    // 0x18ce80: 0x298e0040  slti        $t6, $t4, 0x40
    ctx->pc = 0x18ce80u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x18ce84: 0x8e2d0014  lw          $t5, 0x14($s1)
    ctx->pc = 0x18ce84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x18ce88: 0x1ee600a  movz        $t4, $t7, $t6
    ctx->pc = 0x18ce88u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 15));
    // 0x18ce8c: 0x118d0022  beq         $t4, $t5, . + 4 + (0x22 << 2)
    ctx->pc = 0x18CE8Cu;
    {
        const bool branch_taken_0x18ce8c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 13));
        ctx->pc = 0x18CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE8Cu;
        // 0x18ce90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce8c) {
            ctx->pc = 0x18CF18u;
            goto label_18cf18;
        }
    }
    ctx->pc = 0x18CE94u;
    // 0x18ce94: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x18ce94u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x18ce98: 0x8e480014  lw          $t0, 0x14($s2)
    ctx->pc = 0x18ce98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x18ce9c: 0x2407008c  addiu       $a3, $zero, 0x8C
    ctx->pc = 0x18ce9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x18cea0: 0x35290010  ori         $t1, $t1, 0x10
    ctx->pc = 0x18cea0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16);
    // 0x18cea4: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x18cea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x18cea8: 0x1877818  mult        $t7, $t4, $a3
    ctx->pc = 0x18cea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_18ceac:
    // 0x18ceac: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x18ceacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x18ceb0: 0x1e96821  addu        $t5, $t7, $t1
    ctx->pc = 0x18ceb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x18ceb4: 0x91ae000c  lbu         $t6, 0xC($t5)
    ctx->pc = 0x18ceb4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x18ceb8: 0x25cfffbf  addiu       $t7, $t6, -0x41
    ctx->pc = 0x18ceb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967231));
    // 0x18cebc: 0xe5e00  sll         $t3, $t6, 24
    ctx->pc = 0x18cebcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x18cec0: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x18cec0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18cec4: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x18CEC4u;
    {
        const bool branch_taken_0x18cec4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEC4u;
        // 0x18cec8: 0xb5e03  sra         $t3, $t3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cec4) {
            ctx->pc = 0x18CF04u;
            goto label_18cf04;
        }
    }
    ctx->pc = 0x18CECCu;
    // 0x18cecc: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x18ceccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x18ced0: 0x8d4f0004  lw          $t7, 0x4($t2)
    ctx->pc = 0x18ced0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x18ced4: 0x51cf0010  beql        $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x18CED4u;
    {
        const bool branch_taken_0x18ced4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x18ced4) {
            ctx->pc = 0x18CED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CED4u;
            // 0x18ced8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CF18u;
            goto label_18cf18;
        }
    }
    ctx->pc = 0x18CEDCu;
    // 0x18cedc: 0x1566000a  bne         $t3, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x18CEDCu;
    {
        const bool branch_taken_0x18cedc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 6));
        ctx->pc = 0x18CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CEDCu;
        // 0x18cee0: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cedc) {
            ctx->pc = 0x18CF08u;
            goto label_18cf08;
        }
    }
    ctx->pc = 0x18CEE4u;
    // 0x18cee4: 0x398f0040  xori        $t7, $t4, 0x40
    ctx->pc = 0x18cee4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)64);
    // 0x18cee8: 0xf600a  movz        $t4, $zero, $t7
    ctx->pc = 0x18cee8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x18ceec: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x18ceecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x18cef0: 0x398f0040  xori        $t7, $t4, 0x40
    ctx->pc = 0x18cef0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)64);
    // 0x18cef4: 0xf600a  movz        $t4, $zero, $t7
    ctx->pc = 0x18cef4u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x18cef8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x18cef8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x18cefc: 0x398f0040  xori        $t7, $t4, 0x40
    ctx->pc = 0x18cefcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)64);
    // 0x18cf00: 0xf600a  movz        $t4, $zero, $t7
    ctx->pc = 0x18cf00u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_18cf04:
    // 0x18cf04: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x18cf04u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_18cf08:
    // 0x18cf08: 0x398f0040  xori        $t7, $t4, 0x40
    ctx->pc = 0x18cf08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)64);
    // 0x18cf0c: 0xf600a  movz        $t4, $zero, $t7
    ctx->pc = 0x18cf0cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x18cf10: 0x1588ffe6  bne         $t4, $t0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x18CF10u;
    {
        const bool branch_taken_0x18cf10 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 8));
        ctx->pc = 0x18CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF10u;
        // 0x18cf14: 0x1877818  mult        $t7, $t4, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf10) {
            ctx->pc = 0x18CEACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ceac;
        }
    }
    ctx->pc = 0x18CF18u;
label_18cf18:
    // 0x18cf18: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x18CF18u;
    {
        const bool branch_taken_0x18cf18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF18u;
        // 0x18cf1c: 0x3c0e0001  lui         $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf18) {
            ctx->pc = 0x18CF48u;
            goto label_18cf48;
        }
    }
    ctx->pc = 0x18CF20u;
    // 0x18cf20: 0x8d440004  lw          $a0, 0x4($t2)
    ctx->pc = 0x18cf20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x18cf24: 0x25450018  addiu       $a1, $t2, 0x18
    ctx->pc = 0x18cf24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 24));
    // 0x18cf28: 0x8d490014  lw          $t1, 0x14($t2)
    ctx->pc = 0x18cf28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x18cf2c: 0x42340  sll         $a0, $a0, 13
    ctx->pc = 0x18cf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 13));
    // 0x18cf30: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x18cf30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x18cf34: 0x8d47000c  lw          $a3, 0xC($t2)
    ctx->pc = 0x18cf34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x18cf38: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x18cf38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x18cf3c: 0xc062abe  jal         func_18AAF8
    ctx->pc = 0x18CF3Cu;
    SET_GPR_U32(ctx, 31, 0x18CF44u);
    ctx->pc = 0x18CF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CF3Cu;
    // 0x18cf40: 0x8d480010  lw          $t0, 0x10($t2) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AAF8u, 0x18CF3Cu, 0x18CF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF44u;
label_18cf44:
    // 0x18cf44: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x18cf44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
label_18cf48:
    // 0x18cf48: 0x240c0040  addiu       $t4, $zero, 0x40
    ctx->pc = 0x18cf48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x18cf4c: 0x20e6821  addu        $t5, $s0, $t6
    ctx->pc = 0x18cf4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x18cf50: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x18cf50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x18cf54: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18cf54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18cf58: 0x15ec0002  bne         $t7, $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x18CF58u;
    {
        const bool branch_taken_0x18cf58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x18CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF58u;
        // 0x18cf5c: 0xadaf0010  sw          $t7, 0x10($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf58) {
            ctx->pc = 0x18CF64u;
            goto label_18cf64;
        }
    }
    ctx->pc = 0x18CF60u;
    // 0x18cf60: 0xada00010  sw          $zero, 0x10($t5)
    ctx->pc = 0x18cf60u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 0));
label_18cf64:
    // 0x18cf64: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x18cf64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x18cf68: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18cf68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18cf6c: 0x39ee0040  xori        $t6, $t7, 0x40
    ctx->pc = 0x18cf6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)64);
    // 0x18cf70: 0xe780a  movz        $t7, $zero, $t6
    ctx->pc = 0x18cf70u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x18cf74: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18cf74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18cf78: 0x15ecffae  bne         $t7, $t4, . + 4 + (-0x52 << 2)
    ctx->pc = 0x18CF78u;
    {
        const bool branch_taken_0x18cf78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x18CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF78u;
        // 0x18cf7c: 0xadaf0010  sw          $t7, 0x10($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf78) {
            ctx->pc = 0x18CE34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ce34;
        }
    }
    ctx->pc = 0x18CF80u;
    // 0x18cf80: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x18CF80u;
    {
        const bool branch_taken_0x18cf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF80u;
        // 0x18cf84: 0xada00010  sw          $zero, 0x10($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf80) {
            ctx->pc = 0x18CE34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ce34;
        }
    }
    ctx->pc = 0x18CF88u;
label_18cf88:
    // 0x18cf88: 0x240f0043  addiu       $t7, $zero, 0x43
    ctx->pc = 0x18cf88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x18cf8c: 0x55cfffaa  bnel        $t6, $t7, . + 4 + (-0x56 << 2)
    ctx->pc = 0x18CF8Cu;
    {
        const bool branch_taken_0x18cf8c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x18cf8c) {
            ctx->pc = 0x18CF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CF8Cu;
            // 0x18cf90: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ce38;
        }
    }
    ctx->pc = 0x18CF94u;
    // 0x18cf94: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x18cf94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x18cf98: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x18cf98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18cf9c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x18cf9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18cfa0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18cfa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18cfa4: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18CFA4u;
    SET_GPR_U32(ctx, 31, 0x18CFACu);
    ctx->pc = 0x18CFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CFA4u;
    // 0x18cfa8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18CFA4u, 0x18CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFACu;
label_18cfac:
    // 0x18cfac: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x18CFACu;
    {
        const bool branch_taken_0x18cfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFACu;
        // 0x18cfb0: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfac) {
            ctx->pc = 0x18CE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ce38;
        }
    }
    ctx->pc = 0x18CFB4u;
label_18cfb4:
    // 0x18cfb4: 0x42340  sll         $a0, $a0, 13
    ctx->pc = 0x18cfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 13));
    // 0x18cfb8: 0xc062b3c  jal         func_18ACF0
    ctx->pc = 0x18CFB8u;
    SET_GPR_U32(ctx, 31, 0x18CFC0u);
    ctx->pc = 0x18CFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CFB8u;
    // 0x18cfbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18ACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ACF0u, 0x18CFB8u, 0x18CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFC0u;
label_18cfc0:
    // 0x18cfc0: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x18CFC0u;
    {
        const bool branch_taken_0x18cfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFC0u;
        // 0x18cfc4: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfc0) {
            ctx->pc = 0x18CE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ce38;
        }
    }
    ctx->pc = 0x18CFC8u;
}
