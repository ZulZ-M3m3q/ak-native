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

// Function: sub_00115A88
// Address: 0x115a88 - 0x115c10
void sub_00115A88_0x115a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115A88_0x115a88");
#endif

    switch (ctx->pc) {
        case 0x115accu: goto label_115acc;
        case 0x115af0u: goto label_115af0;
        case 0x115af4u: goto label_115af4;
        case 0x115b20u: goto label_115b20;
        case 0x115b4cu: goto label_115b4c;
        case 0x115b5cu: goto label_115b5c;
        case 0x115b8cu: goto label_115b8c;
        case 0x115bdcu: goto label_115bdc;
        default: break;
    }

    ctx->pc = 0x115a88u;

    // 0x115a88: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x115a88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115a8c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x115a8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x115a90: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x115a90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115a94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x115a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x115a98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x115a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x115a9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x115a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x115aa0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x115aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x115aa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x115aa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115aa8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x115aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x115aac: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x115aacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x115ab0: 0x25f000c0  addiu       $s0, $t7, 0xC0
    ctx->pc = 0x115ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x115ab4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x115ab4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115ab8: 0x920e01f0  lbu         $t6, 0x1F0($s0)
    ctx->pc = 0x115ab8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x115abc: 0x15c0000c  bnez        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x115ABCu;
    {
        const bool branch_taken_0x115abc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x115AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115ABCu;
        // 0x115ac0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115abc) {
            ctx->pc = 0x115AF0u;
            goto label_115af0;
        }
    }
    ctx->pc = 0x115AC4u;
    // 0x115ac4: 0xc044828  jal         func_1120A0
    ctx->pc = 0x115AC4u;
    SET_GPR_U32(ctx, 31, 0x115ACCu);
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x115AC4u, 0x115ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115ACCu;
label_115acc:
    // 0x115acc: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x115ACCu;
    {
        const bool branch_taken_0x115acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x115AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115ACCu;
        // 0x115ad0: 0x8e0e0260  lw          $t6, 0x260($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115acc) {
            ctx->pc = 0x115B8Cu;
            goto label_115b8c;
        }
    }
    ctx->pc = 0x115AD4u;
    // 0x115ad4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x115ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x115ad8: 0x11cf0020  beq         $t6, $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x115AD8u;
    {
        const bool branch_taken_0x115ad8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x115ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115AD8u;
        // 0x115adc: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x115ad8) {
            ctx->pc = 0x115B5Cu;
            goto label_115b5c;
        }
    }
    ctx->pc = 0x115AE0u;
    // 0x115ae0: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x115AE0u;
    {
        const bool branch_taken_0x115ae0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x115AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115AE0u;
        // 0x115ae4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115ae0) {
            ctx->pc = 0x115B4Cu;
            goto label_115b4c;
        }
    }
    ctx->pc = 0x115AE8u;
    // 0x115ae8: 0x51cf000d  beql        $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x115AE8u;
    {
        const bool branch_taken_0x115ae8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x115ae8) {
            ctx->pc = 0x115AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115AE8u;
            // 0x115aec: 0x8e2d0040  lw          $t5, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115B20u;
            goto label_115b20;
        }
    }
    ctx->pc = 0x115AF0u;
label_115af0:
    // 0x115af0: 0xae12026c  sw          $s2, 0x26C($s0)
    ctx->pc = 0x115af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 620), GPR_U32(ctx, 18));
label_115af4:
    // 0x115af4: 0x26650001  addiu       $a1, $s3, 0x1
    ctx->pc = 0x115af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x115af8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x115af8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115afc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x115afcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115b00: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115b00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115b04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115b04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115b08: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x115b08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115b0c: 0x24845dc0  addiu       $a0, $a0, 0x5DC0
    ctx->pc = 0x115b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24000));
    // 0x115b10: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x115b10u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x115b14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x115b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115b18: 0x80594ae  j           func_1652B8
    ctx->pc = 0x115B18u;
    ctx->pc = 0x115B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115B18u;
    // 0x115b1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x115B20u;
label_115b20:
    // 0x115b20: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x115b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x115b24: 0x8e2c0044  lw          $t4, 0x44($s1)
    ctx->pc = 0x115b24u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x115b28: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x115b28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115b2c: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x115b2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115b30: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x115b30u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x115b34: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x115b34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x115b38: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x115b38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x115b3c: 0x726f7800  madd        $t7, $s3, $t7
    ctx->pc = 0x115b3cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115b40: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x115b40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x115b44: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x115B44u;
    {
        const bool branch_taken_0x115b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B44u;
        // 0x115b48: 0x8df204f8  lw          $s2, 0x4F8($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b44) {
            ctx->pc = 0x115AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115af0;
        }
    }
    ctx->pc = 0x115B4Cu;
label_115b4c:
    // 0x115b4c: 0x51c0ffe8  beql        $t6, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x115B4Cu;
    {
        const bool branch_taken_0x115b4c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x115b4c) {
            ctx->pc = 0x115B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115B4Cu;
            // 0x115b50: 0x8e120240  lw          $s2, 0x240($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115af0;
        }
    }
    ctx->pc = 0x115B54u;
    // 0x115b54: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x115B54u;
    {
        const bool branch_taken_0x115b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B54u;
        // 0x115b58: 0xae12026c  sw          $s2, 0x26C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 620), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b54) {
            ctx->pc = 0x115AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115af4;
        }
    }
    ctx->pc = 0x115B5Cu;
label_115b5c:
    // 0x115b5c: 0x8e2d0040  lw          $t5, 0x40($s1)
    ctx->pc = 0x115b5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x115b60: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x115b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x115b64: 0x8e2c0044  lw          $t4, 0x44($s1)
    ctx->pc = 0x115b64u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x115b68: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x115b68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115b6c: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x115b6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115b70: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x115b70u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x115b74: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x115b74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x115b78: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x115b78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x115b7c: 0x726f7800  madd        $t7, $s3, $t7
    ctx->pc = 0x115b7cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115b80: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x115b80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x115b84: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x115B84u;
    {
        const bool branch_taken_0x115b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B84u;
        // 0x115b88: 0x8df204f4  lw          $s2, 0x4F4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b84) {
            ctx->pc = 0x115AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115af0;
        }
    }
    ctx->pc = 0x115B8Cu;
label_115b8c:
    // 0x115b8c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x115b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x115b90: 0x11cf0012  beq         $t6, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x115B90u;
    {
        const bool branch_taken_0x115b90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x115B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B90u;
        // 0x115b94: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b90) {
            ctx->pc = 0x115BDCu;
            goto label_115bdc;
        }
    }
    ctx->pc = 0x115B98u;
    // 0x115b98: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x115B98u;
    {
        const bool branch_taken_0x115b98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x115B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115B98u;
        // 0x115b9c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115b98) {
            ctx->pc = 0x115B4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115b4c;
        }
    }
    ctx->pc = 0x115BA0u;
    // 0x115ba0: 0x55cfffd4  bnel        $t6, $t7, . + 4 + (-0x2C << 2)
    ctx->pc = 0x115BA0u;
    {
        const bool branch_taken_0x115ba0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x115ba0) {
            ctx->pc = 0x115BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115BA0u;
            // 0x115ba4: 0xae12026c  sw          $s2, 0x26C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 620), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115af4;
        }
    }
    ctx->pc = 0x115BA8u;
    // 0x115ba8: 0x920d04fc  lbu         $t5, 0x4FC($s0)
    ctx->pc = 0x115ba8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1276)));
    // 0x115bac: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x115bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x115bb0: 0x8e0c04ec  lw          $t4, 0x4EC($s0)
    ctx->pc = 0x115bb0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1260)));
    // 0x115bb4: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x115bb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115bb8: 0x8e0e04f8  lw          $t6, 0x4F8($s0)
    ctx->pc = 0x115bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1272)));
    // 0x115bbc: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x115bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115bc0: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x115bc0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x115bc4: 0x718f0000  madd        $zero, $t4, $t7
    ctx->pc = 0x115bc4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x115bc8: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x115bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x115bcc: 0x71cf7000  madd        $t6, $t6, $t7
    ctx->pc = 0x115bccu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x115bd0: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x115bd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x115bd4: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x115BD4u;
    {
        const bool branch_taken_0x115bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115BD4u;
        // 0x115bd8: 0x8dd20330  lw          $s2, 0x330($t6) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115bd4) {
            ctx->pc = 0x115AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115af0;
        }
    }
    ctx->pc = 0x115BDCu;
label_115bdc:
    // 0x115bdc: 0x920d04fc  lbu         $t5, 0x4FC($s0)
    ctx->pc = 0x115bdcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1276)));
    // 0x115be0: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x115be0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x115be4: 0x8e0c04ec  lw          $t4, 0x4EC($s0)
    ctx->pc = 0x115be4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1260)));
    // 0x115be8: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x115be8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x115bec: 0x8e0e04f8  lw          $t6, 0x4F8($s0)
    ctx->pc = 0x115becu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1272)));
    // 0x115bf0: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x115bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x115bf4: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x115bf4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x115bf8: 0x718f0000  madd        $zero, $t4, $t7
    ctx->pc = 0x115bf8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x115bfc: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x115bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x115c00: 0x71cf7000  madd        $t6, $t6, $t7
    ctx->pc = 0x115c00u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x115c04: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x115c04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x115c08: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x115C08u;
    {
        const bool branch_taken_0x115c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115C08u;
        // 0x115c0c: 0x8dd2032c  lw          $s2, 0x32C($t6) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115c08) {
            ctx->pc = 0x115AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115af0;
        }
    }
    ctx->pc = 0x115C10u;
}
