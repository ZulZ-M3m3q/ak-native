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

// Function: sub_00136E58
// Address: 0x136e58 - 0x136f90
void sub_00136E58_0x136e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136E58_0x136e58");
#endif

    switch (ctx->pc) {
        case 0x136eb0u: goto label_136eb0;
        case 0x136ed0u: goto label_136ed0;
        case 0x136ed8u: goto label_136ed8;
        case 0x136f24u: goto label_136f24;
        case 0x136f38u: goto label_136f38;
        case 0x136f48u: goto label_136f48;
        case 0x136f60u: goto label_136f60;
        case 0x136f74u: goto label_136f74;
        case 0x136f7cu: goto label_136f7c;
        case 0x136f88u: goto label_136f88;
        default: break;
    }

    ctx->pc = 0x136e58u;

    // 0x136e58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x136e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x136e5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x136e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x136e60: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x136e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x136e64: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x136e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x136e68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x136e68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136e6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x136e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x136e70: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x136e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x136e74: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x136e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x136e78: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x136e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x136e7c: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x136e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x136e80: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x136e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x136e84: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x136e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x136e88: 0x90ae0000  lbu         $t6, 0x0($a1)
    ctx->pc = 0x136e88u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x136e8c: 0xe6e00  sll         $t5, $t6, 24
    ctx->pc = 0x136e8cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x136e90: 0xd6e03  sra         $t5, $t5, 24
    ctx->pc = 0x136e90u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 24));
    // 0x136e94: 0x11a00016  beqz        $t5, . + 4 + (0x16 << 2)
    ctx->pc = 0x136E94u;
    {
        const bool branch_taken_0x136e94 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x136E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E94u;
        // 0x136e98: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136e94) {
            ctx->pc = 0x136EF0u;
            goto label_136ef0;
        }
    }
    ctx->pc = 0x136E9Cu;
    // 0x136e9c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x136e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x136ea0: 0x11af0013  beq         $t5, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x136EA0u;
    {
        const bool branch_taken_0x136ea0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x136EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136EA0u;
        // 0x136ea4: 0x2416005c  addiu       $s6, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136ea0) {
            ctx->pc = 0x136EF0u;
            goto label_136ef0;
        }
    }
    ctx->pc = 0x136EA8u;
    // 0x136ea8: 0x2417000a  addiu       $s7, $zero, 0xA
    ctx->pc = 0x136ea8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x136eac: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x136eacu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
label_136eb0:
    // 0x136eb0: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x136eb0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x136eb4: 0x55f60034  bnel        $t7, $s6, . + 4 + (0x34 << 2)
    ctx->pc = 0x136EB4u;
    {
        const bool branch_taken_0x136eb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 22));
        if (branch_taken_0x136eb4) {
            ctx->pc = 0x136EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136EB4u;
            // 0x136eb8: 0xa2ae0000  sb          $t6, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136F88u;
            goto label_136f88;
        }
    }
    ctx->pc = 0x136EBCu;
    // 0x136ebc: 0x824e0001  lb          $t6, 0x1($s2)
    ctx->pc = 0x136ebcu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x136ec0: 0x15cf0018  bne         $t6, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x136EC0u;
    {
        const bool branch_taken_0x136ec0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x136EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136EC0u;
        // 0x136ec4: 0x3c0f0036  lui         $t7, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136ec0) {
            ctx->pc = 0x136F24u;
            goto label_136f24;
        }
    }
    ctx->pc = 0x136EC8u;
    // 0x136ec8: 0xa2ae0000  sb          $t6, 0x0($s5)
    ctx->pc = 0x136ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x136ecc: 0x26500002  addiu       $s0, $s2, 0x2
    ctx->pc = 0x136eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
label_136ed0:
    // 0x136ed0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x136ed0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x136ed4: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x136ed4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_136ed8:
    // 0x136ed8: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x136ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x136edc: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x136edcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x136ee0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x136EE0u;
    {
        const bool branch_taken_0x136ee0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x136EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136EE0u;
        // 0x136ee4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136ee0) {
            ctx->pc = 0x136EF0u;
            goto label_136ef0;
        }
    }
    ctx->pc = 0x136EE8u;
    // 0x136ee8: 0x15f7fff1  bne         $t7, $s7, . + 4 + (-0xF << 2)
    ctx->pc = 0x136EE8u;
    {
        const bool branch_taken_0x136ee8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 23));
        ctx->pc = 0x136EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136EE8u;
        // 0x136eec: 0xe7e00  sll         $t7, $t6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136ee8) {
            ctx->pc = 0x136EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136eb0;
        }
    }
    ctx->pc = 0x136EF0u;
label_136ef0:
    // 0x136ef0: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x136ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x136ef4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x136ef4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136ef8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x136ef8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x136efc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x136efcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136f00: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x136f00u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x136f04: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x136f04u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136f08: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x136f08u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x136f0c: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x136f0cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136f10: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x136f10u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x136f14: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x136f14u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x136f18: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x136f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x136f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x136F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136F1Cu;
        // 0x136f20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136F24u;
label_136f24:
    // 0x136f24: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x136f24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f28: 0x25f3f080  addiu       $s3, $t7, -0xF80
    ctx->pc = 0x136f28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294963328));
    // 0x136f2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x136f2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f30: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x136f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x136f34: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x136f34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_136f38:
    // 0x136f38: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x136f38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x136f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x136f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f40: 0xc080998  jal         func_202660
    ctx->pc = 0x136F40u;
    SET_GPR_U32(ctx, 31, 0x136F48u);
    ctx->pc = 0x136F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F40u;
    // 0x136f44: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x136F40u, 0x136F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F48u;
label_136f48:
    // 0x136f48: 0x5050000a  beql        $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x136F48u;
    {
        const bool branch_taken_0x136f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x136f48) {
            ctx->pc = 0x136F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136F48u;
            // 0x136f4c: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136F74u;
            goto label_136f74;
        }
    }
    ctx->pc = 0x136F50u;
    // 0x136f50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x136f50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x136f54: 0x2e2f0008  sltiu       $t7, $s1, 0x8
    ctx->pc = 0x136f54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x136f58: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x136F58u;
    {
        const bool branch_taken_0x136f58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x136F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136F58u;
        // 0x136f5c: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136f58) {
            ctx->pc = 0x136F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136f38;
        }
    }
    ctx->pc = 0x136F60u;
label_136f60:
    // 0x136f60: 0x57c0ffdd  bnel        $fp, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x136F60u;
    {
        const bool branch_taken_0x136f60 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x136f60) {
            ctx->pc = 0x136F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x136F60u;
            // 0x136f64: 0x920e0000  lbu         $t6, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x136ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136ed8;
        }
    }
    ctx->pc = 0x136F68u;
    // 0x136f68: 0x924f0000  lbu         $t7, 0x0($s2)
    ctx->pc = 0x136f68u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x136f6c: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x136F6Cu;
    {
        const bool branch_taken_0x136f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136F6Cu;
        // 0x136f70: 0xa2af0000  sb          $t7, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136f6c) {
            ctx->pc = 0x136ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136ed0;
        }
    }
    ctx->pc = 0x136F74u;
label_136f74:
    // 0x136f74: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x136F74u;
    SET_GPR_U32(ctx, 31, 0x136F7Cu);
    ctx->pc = 0x136F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F74u;
    // 0x136f78: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x136F74u, 0x136F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F7Cu;
label_136f7c:
    // 0x136f7c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x136f7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x136f80: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x136F80u;
    {
        const bool branch_taken_0x136f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136F80u;
        // 0x136f84: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136f80) {
            ctx->pc = 0x136F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136f60;
        }
    }
    ctx->pc = 0x136F88u;
label_136f88:
    // 0x136f88: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x136F88u;
    {
        const bool branch_taken_0x136f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136F88u;
        // 0x136f8c: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136f88) {
            ctx->pc = 0x136ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136ed0;
        }
    }
    ctx->pc = 0x136F90u;
}
