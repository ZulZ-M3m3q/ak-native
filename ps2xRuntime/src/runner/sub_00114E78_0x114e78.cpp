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

// Function: sub_00114E78
// Address: 0x114e78 - 0x114ff8
void sub_00114E78_0x114e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114E78_0x114e78");
#endif

    switch (ctx->pc) {
        case 0x114eb0u: goto label_114eb0;
        case 0x114ed4u: goto label_114ed4;
        case 0x114ed8u: goto label_114ed8;
        case 0x114f04u: goto label_114f04;
        case 0x114f30u: goto label_114f30;
        case 0x114f40u: goto label_114f40;
        case 0x114f70u: goto label_114f70;
        case 0x114fc0u: goto label_114fc0;
        default: break;
    }

    ctx->pc = 0x114e78u;

    // 0x114e78: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x114e78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x114e7c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x114e7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x114e80: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x114e80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114e84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114e88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x114e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x114e8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x114e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x114e90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x114e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114e94: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x114e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x114e98: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x114e98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x114e9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x114e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x114ea0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x114ea0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114ea4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x114ea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114ea8: 0xc044828  jal         func_1120A0
    ctx->pc = 0x114EA8u;
    SET_GPR_U32(ctx, 31, 0x114EB0u);
    ctx->pc = 0x114EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114EA8u;
    // 0x114eac: 0x25f100c0  addiu       $s1, $t7, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x114EA8u, 0x114EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114EB0u;
label_114eb0:
    // 0x114eb0: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x114EB0u;
    {
        const bool branch_taken_0x114eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EB0u;
        // 0x114eb4: 0x8e2e0260  lw          $t6, 0x260($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114eb0) {
            ctx->pc = 0x114F70u;
            goto label_114f70;
        }
    }
    ctx->pc = 0x114EB8u;
    // 0x114eb8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114ebc: 0x11cf0020  beq         $t6, $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x114EBCu;
    {
        const bool branch_taken_0x114ebc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x114EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EBCu;
        // 0x114ec0: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ebc) {
            ctx->pc = 0x114F40u;
            goto label_114f40;
        }
    }
    ctx->pc = 0x114EC4u;
    // 0x114ec4: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x114EC4u;
    {
        const bool branch_taken_0x114ec4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x114EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EC4u;
        // 0x114ec8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ec4) {
            ctx->pc = 0x114F30u;
            goto label_114f30;
        }
    }
    ctx->pc = 0x114ECCu;
    // 0x114ecc: 0x51cf000d  beql        $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x114ECCu;
    {
        const bool branch_taken_0x114ecc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x114ecc) {
            ctx->pc = 0x114ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114ECCu;
            // 0x114ed0: 0x8e0d0040  lw          $t5, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114F04u;
            goto label_114f04;
        }
    }
    ctx->pc = 0x114ED4u;
label_114ed4:
    // 0x114ed4: 0xae320268  sw          $s2, 0x268($s1)
    ctx->pc = 0x114ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 616), GPR_U32(ctx, 18));
label_114ed8:
    // 0x114ed8: 0x26650001  addiu       $a1, $s3, 0x1
    ctx->pc = 0x114ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x114edc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x114edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114ee0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114ee0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114ee4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114ee8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x114ee8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x114eec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x114eecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114ef0: 0x24845a90  addiu       $a0, $a0, 0x5A90
    ctx->pc = 0x114ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23184));
    // 0x114ef4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x114ef4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x114ef8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x114ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114efc: 0x80594ae  j           func_1652B8
    ctx->pc = 0x114EFCu;
    ctx->pc = 0x114F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114EFCu;
    // 0x114f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x114F04u;
label_114f04:
    // 0x114f04: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114f04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114f08: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x114f08u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x114f0c: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x114f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114f10: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x114f10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114f14: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x114f14u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114f18: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114f18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114f1c: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x114f1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x114f20: 0x726f7800  madd        $t7, $s3, $t7
    ctx->pc = 0x114f20u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114f24: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x114f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x114f28: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x114F28u;
    {
        const bool branch_taken_0x114f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F28u;
        // 0x114f2c: 0x8df20318  lw          $s2, 0x318($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f28) {
            ctx->pc = 0x114ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ed4;
        }
    }
    ctx->pc = 0x114F30u;
label_114f30:
    // 0x114f30: 0x51c0ffe8  beql        $t6, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x114F30u;
    {
        const bool branch_taken_0x114f30 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x114f30) {
            ctx->pc = 0x114F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114F30u;
            // 0x114f34: 0x8e32023c  lw          $s2, 0x23C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 572)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ed4;
        }
    }
    ctx->pc = 0x114F38u;
    // 0x114f38: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x114F38u;
    {
        const bool branch_taken_0x114f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F38u;
        // 0x114f3c: 0xae320268  sw          $s2, 0x268($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 616), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f38) {
            ctx->pc = 0x114ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ed8;
        }
    }
    ctx->pc = 0x114F40u;
label_114f40:
    // 0x114f40: 0x8e0d0040  lw          $t5, 0x40($s0)
    ctx->pc = 0x114f40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x114f44: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114f44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114f48: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x114f48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x114f4c: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x114f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114f50: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x114f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114f54: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x114f54u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114f58: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114f58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114f5c: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x114f5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x114f60: 0x726f7800  madd        $t7, $s3, $t7
    ctx->pc = 0x114f60u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114f64: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x114f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x114f68: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x114F68u;
    {
        const bool branch_taken_0x114f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F68u;
        // 0x114f6c: 0x8df20314  lw          $s2, 0x314($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 788)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f68) {
            ctx->pc = 0x114ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ed4;
        }
    }
    ctx->pc = 0x114F70u;
label_114f70:
    // 0x114f70: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114f74: 0x11cf0012  beq         $t6, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x114F74u;
    {
        const bool branch_taken_0x114f74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x114F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F74u;
        // 0x114f78: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f74) {
            ctx->pc = 0x114FC0u;
            goto label_114fc0;
        }
    }
    ctx->pc = 0x114F7Cu;
    // 0x114f7c: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x114F7Cu;
    {
        const bool branch_taken_0x114f7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x114F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F7Cu;
        // 0x114f80: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f7c) {
            ctx->pc = 0x114F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114f30;
        }
    }
    ctx->pc = 0x114F84u;
    // 0x114f84: 0x55cfffd4  bnel        $t6, $t7, . + 4 + (-0x2C << 2)
    ctx->pc = 0x114F84u;
    {
        const bool branch_taken_0x114f84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x114f84) {
            ctx->pc = 0x114F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114F84u;
            // 0x114f88: 0xae320268  sw          $s2, 0x268($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 616), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ed8;
        }
    }
    ctx->pc = 0x114F8Cu;
    // 0x114f8c: 0x8e2d04f8  lw          $t5, 0x4F8($s1)
    ctx->pc = 0x114f8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1272)));
    // 0x114f90: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114f90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114f94: 0x8e2c04ec  lw          $t4, 0x4EC($s1)
    ctx->pc = 0x114f94u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1260)));
    // 0x114f98: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x114f98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114f9c: 0x922e04fc  lbu         $t6, 0x4FC($s1)
    ctx->pc = 0x114f9cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1276)));
    // 0x114fa0: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x114fa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114fa4: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x114fa4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x114fa8: 0x718f0000  madd        $zero, $t4, $t7
    ctx->pc = 0x114fa8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114fac: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114fb0: 0x71cf7000  madd        $t6, $t6, $t7
    ctx->pc = 0x114fb0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x114fb4: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x114fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x114fb8: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x114FB8u;
    {
        const bool branch_taken_0x114fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114FB8u;
        // 0x114fbc: 0x8dd20060  lw          $s2, 0x60($t6) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114fb8) {
            ctx->pc = 0x114ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ed4;
        }
    }
    ctx->pc = 0x114FC0u;
label_114fc0:
    // 0x114fc0: 0x8e2d04f8  lw          $t5, 0x4F8($s1)
    ctx->pc = 0x114fc0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1272)));
    // 0x114fc4: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114fc8: 0x8e2c04ec  lw          $t4, 0x4EC($s1)
    ctx->pc = 0x114fc8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1260)));
    // 0x114fcc: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x114fccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114fd0: 0x922e04fc  lbu         $t6, 0x4FC($s1)
    ctx->pc = 0x114fd0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1276)));
    // 0x114fd4: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x114fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114fd8: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x114fd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x114fdc: 0x718f0000  madd        $zero, $t4, $t7
    ctx->pc = 0x114fdcu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114fe0: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114fe4: 0x71cf7000  madd        $t6, $t6, $t7
    ctx->pc = 0x114fe4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x114fe8: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x114fe8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x114fec: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x114FECu;
    {
        const bool branch_taken_0x114fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114FECu;
        // 0x114ff0: 0x8dd2005c  lw          $s2, 0x5C($t6) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114fec) {
            ctx->pc = 0x114ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ed4;
        }
    }
    ctx->pc = 0x114FF4u;
    // 0x114ff4: 0x0  nop
    ctx->pc = 0x114ff4u;
    // NOP
    ctx->pc = 0x114ff8u;
}
