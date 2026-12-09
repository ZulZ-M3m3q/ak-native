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

// Function: sub_00101B60
// Address: 0x101b60 - 0x101cc0
void sub_00101B60_0x101b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101B60_0x101b60");
#endif

    switch (ctx->pc) {
        case 0x101b9cu: goto label_101b9c;
        case 0x101be0u: goto label_101be0;
        case 0x101be4u: goto label_101be4;
        case 0x101bf0u: goto label_101bf0;
        case 0x101c08u: goto label_101c08;
        case 0x101c90u: goto label_101c90;
        case 0x101cb8u: goto label_101cb8;
        default: break;
    }

    ctx->pc = 0x101b60u;

    // 0x101b60: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x101b60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x101b64: 0x8c8d0014  lw          $t5, 0x14($a0)
    ctx->pc = 0x101b64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x101b68: 0x29af0002  slti        $t7, $t5, 0x2
    ctx->pc = 0x101b68u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x101b6c: 0x15e00052  bnez        $t7, . + 4 + (0x52 << 2)
    ctx->pc = 0x101B6Cu;
    {
        const bool branch_taken_0x101b6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x101B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101B6Cu;
        // 0x101b70: 0x25cbffff  addiu       $t3, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101b6c) {
            ctx->pc = 0x101CB8u;
            goto label_101cb8;
        }
    }
    ctx->pc = 0x101B74u;
    // 0x101b74: 0x8c8c0018  lw          $t4, 0x18($a0)
    ctx->pc = 0x101b74u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x101b78: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x101b78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x101b7c: 0x240a03e8  addiu       $t2, $zero, 0x3E8
    ctx->pc = 0x101b7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x101b80: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x101b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x101b84: 0x31870003  andi        $a3, $t4, 0x3
    ctx->pc = 0x101b84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)3);
    // 0x101b88: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x101b88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x101b8c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x101b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x101b90: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x101b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x101b94: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x101b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x101b98: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x101b98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_101b9c:
    // 0x101b9c: 0x15a9003c  bne         $t5, $t1, . + 4 + (0x3C << 2)
    ctx->pc = 0x101B9Cu;
    {
        const bool branch_taken_0x101b9c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 9));
        ctx->pc = 0x101BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101B9Cu;
        // 0x101ba0: 0x240f001f  addiu       $t7, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101b9c) {
            ctx->pc = 0x101C90u;
            goto label_101c90;
        }
    }
    ctx->pc = 0x101BA4u;
    // 0x101ba4: 0x14e0000e  bnez        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x101BA4u;
    {
        const bool branch_taken_0x101ba4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x101BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101BA4u;
        // 0x101ba8: 0x240f001c  addiu       $t7, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101ba4) {
            ctx->pc = 0x101BE0u;
            goto label_101be0;
        }
    }
    ctx->pc = 0x101BACu;
    // 0x101bac: 0x18a001b  divu        $zero, $t4, $t2
    ctx->pc = 0x101bacu;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x101bb0: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101BB0u;
    {
        const bool branch_taken_0x101bb0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x101bb0) {
            ctx->pc = 0x101BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101BB0u;
            // 0x101bb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101BB8u;
            goto label_101bb8;
        }
    }
    ctx->pc = 0x101BB8u;
label_101bb8:
    // 0x101bb8: 0x7810  mfhi        $t7
    ctx->pc = 0x101bb8u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x101bbc: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x101BBCu;
    {
        const bool branch_taken_0x101bbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101BBCu;
        // 0x101bc0: 0x240f001d  addiu       $t7, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101bbc) {
            ctx->pc = 0x101BE0u;
            goto label_101be0;
        }
    }
    ctx->pc = 0x101BC4u;
    // 0x101bc4: 0x185001b  divu        $zero, $t4, $a1
    ctx->pc = 0x101bc4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x101bc8: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101BC8u;
    {
        const bool branch_taken_0x101bc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x101bc8) {
            ctx->pc = 0x101BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101BC8u;
            // 0x101bcc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101BD0u;
            goto label_101bd0;
        }
    }
    ctx->pc = 0x101BD0u;
label_101bd0:
    // 0x101bd0: 0x7810  mfhi        $t7
    ctx->pc = 0x101bd0u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x101bd4: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x101BD4u;
    {
        const bool branch_taken_0x101bd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101BD4u;
        // 0x101bd8: 0x240f001c  addiu       $t7, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101bd4) {
            ctx->pc = 0x101BE0u;
            goto label_101be0;
        }
    }
    ctx->pc = 0x101BDCu;
    // 0x101bdc: 0x240f001d  addiu       $t7, $zero, 0x1D
    ctx->pc = 0x101bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_101be0:
    // 0x101be0: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x101be0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
label_101be4:
    // 0x101be4: 0x29af0002  slti        $t7, $t5, 0x2
    ctx->pc = 0x101be4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x101be8: 0x11e0ffec  beqz        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x101BE8u;
    {
        const bool branch_taken_0x101be8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101BE8u;
        // 0x101bec: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101be8) {
            ctx->pc = 0x101B9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101b9c;
        }
    }
    ctx->pc = 0x101BF0u;
label_101bf0:
    // 0x101bf0: 0x298f07d1  slti        $t7, $t4, 0x7D1
    ctx->pc = 0x101bf0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2001) ? 1 : 0);
    // 0x101bf4: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x101BF4u;
    {
        const bool branch_taken_0x101bf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x101BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101BF4u;
        // 0x101bf8: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101bf4) {
            ctx->pc = 0x101C58u;
            goto label_101c58;
        }
    }
    ctx->pc = 0x101BFCu;
    // 0x101bfc: 0x240c03e8  addiu       $t4, $zero, 0x3E8
    ctx->pc = 0x101bfcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x101c00: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x101c00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x101c04: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x101c04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_101c08:
    // 0x101c08: 0x31af0003  andi        $t7, $t5, 0x3
    ctx->pc = 0x101c08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)3);
    // 0x101c0c: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x101C0Cu;
    {
        const bool branch_taken_0x101c0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x101C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101C0Cu;
        // 0x101c10: 0x240f016d  addiu       $t7, $zero, 0x16D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101c0c) {
            ctx->pc = 0x101C48u;
            goto label_101c48;
        }
    }
    ctx->pc = 0x101C14u;
    // 0x101c14: 0x1ac001a  div         $zero, $t5, $t4
    ctx->pc = 0x101c14u;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x101c18: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101C18u;
    {
        const bool branch_taken_0x101c18 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x101c18) {
            ctx->pc = 0x101C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101C18u;
            // 0x101c1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101C20u;
            goto label_101c20;
        }
    }
    ctx->pc = 0x101C20u;
label_101c20:
    // 0x101c20: 0x7810  mfhi        $t7
    ctx->pc = 0x101c20u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x101c24: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x101C24u;
    {
        const bool branch_taken_0x101c24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101C24u;
        // 0x101c28: 0x240f016e  addiu       $t7, $zero, 0x16E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101c24) {
            ctx->pc = 0x101C48u;
            goto label_101c48;
        }
    }
    ctx->pc = 0x101C2Cu;
    // 0x101c2c: 0x1aa001a  div         $zero, $t5, $t2
    ctx->pc = 0x101c2cu;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x101c30: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x101C30u;
    {
        const bool branch_taken_0x101c30 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x101c30) {
            ctx->pc = 0x101C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101C30u;
            // 0x101c34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x101C38u;
            goto label_101c38;
        }
    }
    ctx->pc = 0x101C38u;
label_101c38:
    // 0x101c38: 0x7810  mfhi        $t7
    ctx->pc = 0x101c38u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x101c3c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x101C3Cu;
    {
        const bool branch_taken_0x101c3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101C3Cu;
        // 0x101c40: 0x240f016d  addiu       $t7, $zero, 0x16D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101c3c) {
            ctx->pc = 0x101C48u;
            goto label_101c48;
        }
    }
    ctx->pc = 0x101C44u;
    // 0x101c44: 0x240f016e  addiu       $t7, $zero, 0x16E
    ctx->pc = 0x101c44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
label_101c48:
    // 0x101c48: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x101c48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x101c4c: 0x29af07d1  slti        $t7, $t5, 0x7D1
    ctx->pc = 0x101c4cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2001) ? 1 : 0);
    // 0x101c50: 0x51e0ffed  beql        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x101C50u;
    {
        const bool branch_taken_0x101c50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x101c50) {
            ctx->pc = 0x101C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101C50u;
            // 0x101c54: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101c08;
        }
    }
    ctx->pc = 0x101C58u;
label_101c58:
    // 0x101c58: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x101c58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x101c5c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x101c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x101c60: 0x8c8c0008  lw          $t4, 0x8($a0)
    ctx->pc = 0x101c60u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x101c64: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x101c64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x101c68: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x101c68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x101c6c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x101c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x101c70: 0x35ce5180  ori         $t6, $t6, 0x5180
    ctx->pc = 0x101c70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)20864);
    // 0x101c74: 0x16e7018  mult        $t6, $t3, $t6
    ctx->pc = 0x101c74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x101c78: 0x240f0e10  addiu       $t7, $zero, 0xE10
    ctx->pc = 0x101c78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x101c7c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x101c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x101c80: 0x18f6018  mult        $t4, $t4, $t7
    ctx->pc = 0x101c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x101c84: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x101c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x101c88: 0x3e00008  jr          $ra
    ctx->pc = 0x101C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101C88u;
        // 0x101c8c: 0x4e1021  addu        $v0, $v0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101C90u;
label_101c90:
    // 0x101c90: 0x51a8ffd3  beql        $t5, $t0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x101C90u;
    {
        const bool branch_taken_0x101c90 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 8));
        if (branch_taken_0x101c90) {
            ctx->pc = 0x101C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101C90u;
            // 0x101c94: 0x240f001e  addiu       $t7, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101be0;
        }
    }
    ctx->pc = 0x101C98u;
    // 0x101c98: 0x51a6ffd1  beql        $t5, $a2, . + 4 + (-0x2F << 2)
    ctx->pc = 0x101C98u;
    {
        const bool branch_taken_0x101c98 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 6));
        if (branch_taken_0x101c98) {
            ctx->pc = 0x101C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101C98u;
            // 0x101c9c: 0x240f001e  addiu       $t7, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101be0;
        }
    }
    ctx->pc = 0x101CA0u;
    // 0x101ca0: 0x51a3ffcf  beql        $t5, $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x101CA0u;
    {
        const bool branch_taken_0x101ca0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 3));
        if (branch_taken_0x101ca0) {
            ctx->pc = 0x101CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101CA0u;
            // 0x101ca4: 0x240f001e  addiu       $t7, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101be0;
        }
    }
    ctx->pc = 0x101CA8u;
    // 0x101ca8: 0x55a2ffce  bnel        $t5, $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x101CA8u;
    {
        const bool branch_taken_0x101ca8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 2));
        if (branch_taken_0x101ca8) {
            ctx->pc = 0x101CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101CA8u;
            // 0x101cac: 0x16f5821  addu        $t3, $t3, $t7 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x101BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101be4;
        }
    }
    ctx->pc = 0x101CB0u;
    // 0x101cb0: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x101CB0u;
    {
        const bool branch_taken_0x101cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x101CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101CB0u;
        // 0x101cb4: 0x240f001e  addiu       $t7, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101cb0) {
            ctx->pc = 0x101BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101be0;
        }
    }
    ctx->pc = 0x101CB8u;
label_101cb8:
    // 0x101cb8: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x101CB8u;
    {
        const bool branch_taken_0x101cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x101CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101CB8u;
        // 0x101cbc: 0x8c8c0018  lw          $t4, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101cb8) {
            ctx->pc = 0x101BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_101bf0;
        }
    }
    ctx->pc = 0x101CC0u;
}
