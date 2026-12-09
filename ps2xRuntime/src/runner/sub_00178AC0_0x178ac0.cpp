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

// Function: sub_00178AC0
// Address: 0x178ac0 - 0x178c40
void sub_00178AC0_0x178ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178AC0_0x178ac0");
#endif

    switch (ctx->pc) {
        case 0x178b60u: goto label_178b60;
        case 0x178ba8u: goto label_178ba8;
        case 0x178bccu: goto label_178bcc;
        case 0x178bf4u: goto label_178bf4;
        case 0x178c08u: goto label_178c08;
        default: break;
    }

    ctx->pc = 0x178ac0u;

    // 0x178ac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x178ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x178ac4: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x178ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x178ac8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x178ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x178acc: 0x25ef0120  addiu       $t7, $t7, 0x120
    ctx->pc = 0x178accu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x178ad0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x178ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x178ad4: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x178ad4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x178ad8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x178ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x178adc: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x178adcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x178ae0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x178ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x178ae4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x178ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178ae8: 0x3c0a3000  lui         $t2, 0x3000
    ctx->pc = 0x178ae8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)12288 << 16));
    // 0x178aec: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x178aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x178af0: 0x8ded0024  lw          $t5, 0x24($t7)
    ctx->pc = 0x178af0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x178af4: 0xaa2825  or          $a1, $a1, $t2
    ctx->pc = 0x178af4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 10));
    // 0x178af8: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x178af8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x178afc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x178afcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b00: 0x8c9800c4  lw          $t8, 0xC4($a0)
    ctx->pc = 0x178b00u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x178b04: 0x1cd6018  mult        $t4, $t6, $t5
    ctx->pc = 0x178b04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x178b08: 0x8c8700d8  lw          $a3, 0xD8($a0)
    ctx->pc = 0x178b08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    // 0x178b0c: 0x19800033  blez        $t4, . + 4 + (0x33 << 2)
    ctx->pc = 0x178B0Cu;
    {
        const bool branch_taken_0x178b0c = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x178B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B0Cu;
        // 0x178b10: 0x8c8d00f4  lw          $t5, 0xF4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178b0c) {
            ctx->pc = 0x178BDCu;
            goto label_178bdc;
        }
    }
    ctx->pc = 0x178B14u;
    // 0x178b14: 0x25ae000f  addiu       $t6, $t5, 0xF
    ctx->pc = 0x178b14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
    // 0x178b18: 0x29af0000  slti        $t7, $t5, 0x0
    ctx->pc = 0x178b18u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x178b1c: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x178b1cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x178b20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x178b20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b24: 0xd7103  sra         $t6, $t5, 4
    ctx->pc = 0x178b24u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 13), 4));
    // 0x178b28: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x178b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x178b2c: 0x3c035100  lui         $v1, 0x5100
    ctx->pc = 0x178b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20736 << 16));
    // 0x178b30: 0x3c0f5100  lui         $t7, 0x5100
    ctx->pc = 0x178b30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20736 << 16));
    // 0x178b34: 0x1ca4825  or          $t1, $t6, $t2
    ctx->pc = 0x178b34u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x178b38: 0x180c82d  daddu       $t9, $t4, $zero
    ctx->pc = 0x178b38u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178b3c: 0x1cf4025  or          $t0, $t6, $t7
    ctx->pc = 0x178b3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x178b40: 0x34420066  ori         $v0, $v0, 0x66
    ctx->pc = 0x178b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)102);
    // 0x178b44: 0x34630066  ori         $v1, $v1, 0x66
    ctx->pc = 0x178b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)102);
    // 0x178b48: 0x27100660  addiu       $s0, $t8, 0x660
    ctx->pc = 0x178b48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 24), 1632));
    // 0x178b4c: 0x27040cc0  addiu       $a0, $t8, 0xCC0
    ctx->pc = 0x178b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), 3264));
    // 0x178b50: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x178b50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x178b54: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x178b54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x178b58: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x178b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x178b5c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x178b5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_178b60:
    // 0x178b60: 0x8e6f00dc  lw          $t7, 0xDC($s3)
    ctx->pc = 0x178b60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 220)));
    // 0x178b64: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x178b64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x178b68: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x178b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x178b6c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x178b6cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x178b70: 0x11c00025  beqz        $t6, . + 4 + (0x25 << 2)
    ctx->pc = 0x178B70u;
    {
        const bool branch_taken_0x178b70 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x178B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178B70u;
        // 0x178b74: 0x1aa6821  addu        $t5, $t5, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178b70) {
            ctx->pc = 0x178C08u;
            goto label_178c08;
        }
    }
    ctx->pc = 0x178B78u;
    // 0x178b78: 0xada20050  sw          $v0, 0x50($t5)
    ctx->pc = 0x178b78u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 2));
    // 0x178b7c: 0xadb80054  sw          $t8, 0x54($t5)
    ctx->pc = 0x178b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 24));
    // 0x178b80: 0xada00058  sw          $zero, 0x58($t5)
    ctx->pc = 0x178b80u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 0));
    // 0x178b84: 0xada3005c  sw          $v1, 0x5C($t5)
    ctx->pc = 0x178b84u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 3));
    // 0x178b88: 0xada20090  sw          $v0, 0x90($t5)
    ctx->pc = 0x178b88u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 144), GPR_U32(ctx, 2));
    // 0x178b8c: 0xadb00094  sw          $s0, 0x94($t5)
    ctx->pc = 0x178b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 148), GPR_U32(ctx, 16));
    // 0x178b90: 0xada00098  sw          $zero, 0x98($t5)
    ctx->pc = 0x178b90u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 152), GPR_U32(ctx, 0));
    // 0x178b94: 0xada3009c  sw          $v1, 0x9C($t5)
    ctx->pc = 0x178b94u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 156), GPR_U32(ctx, 3));
    // 0x178b98: 0xada200d0  sw          $v0, 0xD0($t5)
    ctx->pc = 0x178b98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 208), GPR_U32(ctx, 2));
    // 0x178b9c: 0xada400d4  sw          $a0, 0xD4($t5)
    ctx->pc = 0x178b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 212), GPR_U32(ctx, 4));
    // 0x178ba0: 0xada000d8  sw          $zero, 0xD8($t5)
    ctx->pc = 0x178ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 216), GPR_U32(ctx, 0));
    // 0x178ba4: 0xada300dc  sw          $v1, 0xDC($t5)
    ctx->pc = 0x178ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 220), GPR_U32(ctx, 3));
label_178ba8:
    // 0x178ba8: 0x8e6f00dc  lw          $t7, 0xDC($s3)
    ctx->pc = 0x178ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 220)));
    // 0x178bac: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x178bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x178bb0: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x178bb0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x178bb4: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x178BB4u;
    {
        const bool branch_taken_0x178bb4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x178BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178BB4u;
        // 0x178bb8: 0x25ac0160  addiu       $t4, $t5, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178bb4) {
            ctx->pc = 0x178BF4u;
            goto label_178bf4;
        }
    }
    ctx->pc = 0x178BBCu;
    // 0x178bbc: 0xfd920008  sd          $s2, 0x8($t4)
    ctx->pc = 0x178bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 18));
    // 0x178bc0: 0xfdb10198  sd          $s1, 0x198($t5)
    ctx->pc = 0x178bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 408), GPR_U64(ctx, 17));
    // 0x178bc4: 0xfdb10178  sd          $s1, 0x178($t5)
    ctx->pc = 0x178bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 376), GPR_U64(ctx, 17));
    // 0x178bc8: 0xfdb20188  sd          $s2, 0x188($t5)
    ctx->pc = 0x178bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 392), GPR_U64(ctx, 18));
label_178bcc:
    // 0x178bcc: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x178bccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x178bd0: 0x179782a  slt         $t7, $t3, $t9
    ctx->pc = 0x178bd0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x178bd4: 0x15e0ffe2  bnez        $t7, . + 4 + (-0x1E << 2)
    ctx->pc = 0x178BD4u;
    {
        const bool branch_taken_0x178bd4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x178BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178BD4u;
        // 0x178bd8: 0x254a01a0  addiu       $t2, $t2, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178bd4) {
            ctx->pc = 0x178B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178b60;
        }
    }
    ctx->pc = 0x178BDCu;
label_178bdc:
    // 0x178bdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x178bdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178be0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x178be0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x178be4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x178be4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178be8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x178be8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x178bec: 0x3e00008  jr          $ra
    ctx->pc = 0x178BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178BECu;
        // 0x178bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178BF4u;
label_178bf4:
    // 0x178bf4: 0xfd860008  sd          $a2, 0x8($t4)
    ctx->pc = 0x178bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 6));
    // 0x178bf8: 0xfda60198  sd          $a2, 0x198($t5)
    ctx->pc = 0x178bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 408), GPR_U64(ctx, 6));
    // 0x178bfc: 0xfda60178  sd          $a2, 0x178($t5)
    ctx->pc = 0x178bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 376), GPR_U64(ctx, 6));
    // 0x178c00: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x178C00u;
    {
        const bool branch_taken_0x178c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C00u;
        // 0x178c04: 0xfda60188  sd          $a2, 0x188($t5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 13), 392), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178c00) {
            ctx->pc = 0x178BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178bcc;
        }
    }
    ctx->pc = 0x178C08u;
label_178c08:
    // 0x178c08: 0xada90050  sw          $t1, 0x50($t5)
    ctx->pc = 0x178c08u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 9));
    // 0x178c0c: 0xada70054  sw          $a3, 0x54($t5)
    ctx->pc = 0x178c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 7));
    // 0x178c10: 0xada00058  sw          $zero, 0x58($t5)
    ctx->pc = 0x178c10u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 0));
    // 0x178c14: 0xada8005c  sw          $t0, 0x5C($t5)
    ctx->pc = 0x178c14u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 8));
    // 0x178c18: 0xada90090  sw          $t1, 0x90($t5)
    ctx->pc = 0x178c18u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 144), GPR_U32(ctx, 9));
    // 0x178c1c: 0xada70094  sw          $a3, 0x94($t5)
    ctx->pc = 0x178c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 148), GPR_U32(ctx, 7));
    // 0x178c20: 0xada00098  sw          $zero, 0x98($t5)
    ctx->pc = 0x178c20u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 152), GPR_U32(ctx, 0));
    // 0x178c24: 0xada8009c  sw          $t0, 0x9C($t5)
    ctx->pc = 0x178c24u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 156), GPR_U32(ctx, 8));
    // 0x178c28: 0xada900d0  sw          $t1, 0xD0($t5)
    ctx->pc = 0x178c28u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 208), GPR_U32(ctx, 9));
    // 0x178c2c: 0xada700d4  sw          $a3, 0xD4($t5)
    ctx->pc = 0x178c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 212), GPR_U32(ctx, 7));
    // 0x178c30: 0xada000d8  sw          $zero, 0xD8($t5)
    ctx->pc = 0x178c30u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 216), GPR_U32(ctx, 0));
    // 0x178c34: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x178C34u;
    {
        const bool branch_taken_0x178c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x178C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178C34u;
        // 0x178c38: 0xada800dc  sw          $t0, 0xDC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 220), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178c34) {
            ctx->pc = 0x178BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178ba8;
        }
    }
    ctx->pc = 0x178C3Cu;
    // 0x178c3c: 0x0  nop
    ctx->pc = 0x178c3cu;
    // NOP
    ctx->pc = 0x178c40u;
}
