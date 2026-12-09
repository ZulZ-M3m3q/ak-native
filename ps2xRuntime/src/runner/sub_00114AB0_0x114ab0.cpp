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

// Function: sub_00114AB0
// Address: 0x114ab0 - 0x114c38
void sub_00114AB0_0x114ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114AB0_0x114ab0");
#endif

    switch (ctx->pc) {
        case 0x114af4u: goto label_114af4;
        case 0x114b18u: goto label_114b18;
        case 0x114b1cu: goto label_114b1c;
        case 0x114b48u: goto label_114b48;
        case 0x114b74u: goto label_114b74;
        case 0x114b84u: goto label_114b84;
        case 0x114bb4u: goto label_114bb4;
        case 0x114c04u: goto label_114c04;
        default: break;
    }

    ctx->pc = 0x114ab0u;

    // 0x114ab0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x114ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x114ab4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x114ab4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x114ab8: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x114ab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114abc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114ac0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x114ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x114ac4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x114ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x114ac8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x114ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x114acc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x114accu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114ad0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x114ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x114ad4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x114ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x114ad8: 0x25f000c0  addiu       $s0, $t7, 0xC0
    ctx->pc = 0x114ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x114adc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x114adcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114ae0: 0x920e01f0  lbu         $t6, 0x1F0($s0)
    ctx->pc = 0x114ae0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x114ae4: 0x11c0000c  beqz        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x114AE4u;
    {
        const bool branch_taken_0x114ae4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x114AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114AE4u;
        // 0x114ae8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ae4) {
            ctx->pc = 0x114B18u;
            goto label_114b18;
        }
    }
    ctx->pc = 0x114AECu;
    // 0x114aec: 0xc044828  jal         func_1120A0
    ctx->pc = 0x114AECu;
    SET_GPR_U32(ctx, 31, 0x114AF4u);
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x114AECu, 0x114AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114AF4u;
label_114af4:
    // 0x114af4: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x114AF4u;
    {
        const bool branch_taken_0x114af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114AF4u;
        // 0x114af8: 0x8e0e0260  lw          $t6, 0x260($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114af4) {
            ctx->pc = 0x114BB4u;
            goto label_114bb4;
        }
    }
    ctx->pc = 0x114AFCu;
    // 0x114afc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114b00: 0x11cf0020  beq         $t6, $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x114B00u;
    {
        const bool branch_taken_0x114b00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x114B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B00u;
        // 0x114b04: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b00) {
            ctx->pc = 0x114B84u;
            goto label_114b84;
        }
    }
    ctx->pc = 0x114B08u;
    // 0x114b08: 0x15e0001a  bnez        $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x114B08u;
    {
        const bool branch_taken_0x114b08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x114B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B08u;
        // 0x114b0c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b08) {
            ctx->pc = 0x114B74u;
            goto label_114b74;
        }
    }
    ctx->pc = 0x114B10u;
    // 0x114b10: 0x51cf000d  beql        $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x114B10u;
    {
        const bool branch_taken_0x114b10 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x114b10) {
            ctx->pc = 0x114B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114B10u;
            // 0x114b14: 0x8e2d0040  lw          $t5, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114B48u;
            goto label_114b48;
        }
    }
    ctx->pc = 0x114B18u;
label_114b18:
    // 0x114b18: 0xae120264  sw          $s2, 0x264($s0)
    ctx->pc = 0x114b18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 612), GPR_U32(ctx, 18));
label_114b1c:
    // 0x114b1c: 0x26650001  addiu       $a1, $s3, 0x1
    ctx->pc = 0x114b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x114b20: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x114b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114b24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x114b24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x114b28: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x114b28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x114b2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114b2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114b30: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x114b30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114b34: 0x24845a38  addiu       $a0, $a0, 0x5A38
    ctx->pc = 0x114b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23096));
    // 0x114b38: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x114b38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x114b3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x114b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114b40: 0x80594ae  j           func_1652B8
    ctx->pc = 0x114B40u;
    ctx->pc = 0x114B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114B40u;
    // 0x114b44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x114B48u;
label_114b48:
    // 0x114b48: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114b4c: 0x8e2c0044  lw          $t4, 0x44($s1)
    ctx->pc = 0x114b4cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x114b50: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x114b50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114b54: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x114b54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114b58: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x114b58u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114b5c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114b60: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x114b60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x114b64: 0x726f7800  madd        $t7, $s3, $t7
    ctx->pc = 0x114b64u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114b68: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x114b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x114b6c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x114B6Cu;
    {
        const bool branch_taken_0x114b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B6Cu;
        // 0x114b70: 0x8df20408  lw          $s2, 0x408($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1032)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b6c) {
            ctx->pc = 0x114B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114b18;
        }
    }
    ctx->pc = 0x114B74u;
label_114b74:
    // 0x114b74: 0x51c0ffe8  beql        $t6, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x114B74u;
    {
        const bool branch_taken_0x114b74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x114b74) {
            ctx->pc = 0x114B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114B74u;
            // 0x114b78: 0x8e120238  lw          $s2, 0x238($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114b18;
        }
    }
    ctx->pc = 0x114B7Cu;
    // 0x114b7c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x114B7Cu;
    {
        const bool branch_taken_0x114b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B7Cu;
        // 0x114b80: 0xae120264  sw          $s2, 0x264($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 612), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b7c) {
            ctx->pc = 0x114B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114b1c;
        }
    }
    ctx->pc = 0x114B84u;
label_114b84:
    // 0x114b84: 0x8e2d0040  lw          $t5, 0x40($s1)
    ctx->pc = 0x114b84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x114b88: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114b8c: 0x8e2c0044  lw          $t4, 0x44($s1)
    ctx->pc = 0x114b8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x114b90: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x114b90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114b94: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x114b94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114b98: 0x718e0000  madd        $zero, $t4, $t6
    ctx->pc = 0x114b98u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114b9c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114ba0: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x114ba0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x114ba4: 0x726f7800  madd        $t7, $s3, $t7
    ctx->pc = 0x114ba4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114ba8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x114ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x114bac: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x114BACu;
    {
        const bool branch_taken_0x114bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BACu;
        // 0x114bb0: 0x8df20404  lw          $s2, 0x404($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bac) {
            ctx->pc = 0x114B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114b18;
        }
    }
    ctx->pc = 0x114BB4u;
label_114bb4:
    // 0x114bb4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x114bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114bb8: 0x11cf0012  beq         $t6, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x114BB8u;
    {
        const bool branch_taken_0x114bb8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x114BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BB8u;
        // 0x114bbc: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bb8) {
            ctx->pc = 0x114C04u;
            goto label_114c04;
        }
    }
    ctx->pc = 0x114BC0u;
    // 0x114bc0: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x114BC0u;
    {
        const bool branch_taken_0x114bc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x114BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BC0u;
        // 0x114bc4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bc0) {
            ctx->pc = 0x114B74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114b74;
        }
    }
    ctx->pc = 0x114BC8u;
    // 0x114bc8: 0x55cfffd4  bnel        $t6, $t7, . + 4 + (-0x2C << 2)
    ctx->pc = 0x114BC8u;
    {
        const bool branch_taken_0x114bc8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x114bc8) {
            ctx->pc = 0x114BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114BC8u;
            // 0x114bcc: 0xae120264  sw          $s2, 0x264($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 612), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114B1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114b1c;
        }
    }
    ctx->pc = 0x114BD0u;
    // 0x114bd0: 0x920d04fc  lbu         $t5, 0x4FC($s0)
    ctx->pc = 0x114bd0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1276)));
    // 0x114bd4: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114bd8: 0x8e0c04ec  lw          $t4, 0x4EC($s0)
    ctx->pc = 0x114bd8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1260)));
    // 0x114bdc: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x114bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114be0: 0x8e0e04f8  lw          $t6, 0x4F8($s0)
    ctx->pc = 0x114be0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1272)));
    // 0x114be4: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x114be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114be8: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x114be8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x114bec: 0x718f0000  madd        $zero, $t4, $t7
    ctx->pc = 0x114becu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114bf0: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114bf4: 0x71cf7000  madd        $t6, $t6, $t7
    ctx->pc = 0x114bf4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x114bf8: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x114bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x114bfc: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x114BFCu;
    {
        const bool branch_taken_0x114bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114BFCu;
        // 0x114c00: 0x8dd201c8  lw          $s2, 0x1C8($t6) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114bfc) {
            ctx->pc = 0x114B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114b18;
        }
    }
    ctx->pc = 0x114C04u;
label_114c04:
    // 0x114c04: 0x920d04fc  lbu         $t5, 0x4FC($s0)
    ctx->pc = 0x114c04u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1276)));
    // 0x114c08: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x114c08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114c0c: 0x8e0c04ec  lw          $t4, 0x4EC($s0)
    ctx->pc = 0x114c0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1260)));
    // 0x114c10: 0x1af0018  mult        $zero, $t5, $t7
    ctx->pc = 0x114c10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114c14: 0x8e0e04f8  lw          $t6, 0x4F8($s0)
    ctx->pc = 0x114c14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1272)));
    // 0x114c18: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x114c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114c1c: 0x8e2d0010  lw          $t5, 0x10($s1)
    ctx->pc = 0x114c1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x114c20: 0x718f0000  madd        $zero, $t4, $t7
    ctx->pc = 0x114c20u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114c24: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114c28: 0x71cf7000  madd        $t6, $t6, $t7
    ctx->pc = 0x114c28u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x114c2c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x114c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x114c30: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x114C30u;
    {
        const bool branch_taken_0x114c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114C30u;
        // 0x114c34: 0x8dd201c4  lw          $s2, 0x1C4($t6) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114c30) {
            ctx->pc = 0x114B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114b18;
        }
    }
    ctx->pc = 0x114C38u;
}
