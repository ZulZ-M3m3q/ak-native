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

// Function: sub_00178EE8
// Address: 0x178ee8 - 0x179070
void sub_00178EE8_0x178ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178EE8_0x178ee8");
#endif

    switch (ctx->pc) {
        case 0x178f90u: goto label_178f90;
        case 0x178fd8u: goto label_178fd8;
        case 0x178ffcu: goto label_178ffc;
        case 0x179028u: goto label_179028;
        case 0x17903cu: goto label_17903c;
        default: break;
    }

    ctx->pc = 0x178ee8u;

    // 0x178ee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x178ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x178eec: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x178eecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x178ef0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x178ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x178ef4: 0x25ef0120  addiu       $t7, $t7, 0x120
    ctx->pc = 0x178ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x178ef8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x178ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x178efc: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x178efcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x178f00: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x178f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x178f04: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x178f04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x178f08: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x178f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x178f0c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x178f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x178f10: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x178f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x178f14: 0x3c0a3000  lui         $t2, 0x3000
    ctx->pc = 0x178f14u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)12288 << 16));
    // 0x178f18: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x178f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x178f1c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x178f1cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f20: 0x8ded0024  lw          $t5, 0x24($t7)
    ctx->pc = 0x178f20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
    // 0x178f24: 0xaa2825  or          $a1, $a1, $t2
    ctx->pc = 0x178f24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 10));
    // 0x178f28: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x178f28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x178f2c: 0x8c9800c4  lw          $t8, 0xC4($a0)
    ctx->pc = 0x178f2cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x178f30: 0x1cd6018  mult        $t4, $t6, $t5
    ctx->pc = 0x178f30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x178f34: 0x8c8600d8  lw          $a2, 0xD8($a0)
    ctx->pc = 0x178f34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 216)));
    // 0x178f38: 0x19800034  blez        $t4, . + 4 + (0x34 << 2)
    ctx->pc = 0x178F38u;
    {
        const bool branch_taken_0x178f38 = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x178F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178F38u;
        // 0x178f3c: 0x8c8d00f4  lw          $t5, 0xF4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178f38) {
            ctx->pc = 0x17900Cu;
            goto label_17900c;
        }
    }
    ctx->pc = 0x178F40u;
    // 0x178f40: 0x25ae000f  addiu       $t6, $t5, 0xF
    ctx->pc = 0x178f40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
    // 0x178f44: 0x29af0000  slti        $t7, $t5, 0x0
    ctx->pc = 0x178f44u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x178f48: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x178f48u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x178f4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x178f4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f50: 0xd7103  sra         $t6, $t5, 4
    ctx->pc = 0x178f50u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 13), 4));
    // 0x178f54: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x178f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x178f58: 0x3c035100  lui         $v1, 0x5100
    ctx->pc = 0x178f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20736 << 16));
    // 0x178f5c: 0x3c0f5100  lui         $t7, 0x5100
    ctx->pc = 0x178f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20736 << 16));
    // 0x178f60: 0x1ca4025  or          $t0, $t6, $t2
    ctx->pc = 0x178f60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x178f64: 0x180c82d  daddu       $t9, $t4, $zero
    ctx->pc = 0x178f64u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178f68: 0x1cf3825  or          $a3, $t6, $t7
    ctx->pc = 0x178f68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x178f6c: 0x34420066  ori         $v0, $v0, 0x66
    ctx->pc = 0x178f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)102);
    // 0x178f70: 0x34630066  ori         $v1, $v1, 0x66
    ctx->pc = 0x178f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)102);
    // 0x178f74: 0x27100660  addiu       $s0, $t8, 0x660
    ctx->pc = 0x178f74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 24), 1632));
    // 0x178f78: 0x27040cc0  addiu       $a0, $t8, 0xCC0
    ctx->pc = 0x178f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), 3264));
    // 0x178f7c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x178f7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x178f80: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x178f80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x178f84: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x178f84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x178f88: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x178f88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x178f8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x178f8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_178f90:
    // 0x178f90: 0x8e4f00dc  lw          $t7, 0xDC($s2)
    ctx->pc = 0x178f90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
    // 0x178f94: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x178f94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x178f98: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x178f98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x178f9c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x178f9cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x178fa0: 0x11c00026  beqz        $t6, . + 4 + (0x26 << 2)
    ctx->pc = 0x178FA0u;
    {
        const bool branch_taken_0x178fa0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x178FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178FA0u;
        // 0x178fa4: 0x1aa6821  addu        $t5, $t5, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178fa0) {
            ctx->pc = 0x17903Cu;
            goto label_17903c;
        }
    }
    ctx->pc = 0x178FA8u;
    // 0x178fa8: 0xada20050  sw          $v0, 0x50($t5)
    ctx->pc = 0x178fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 2));
    // 0x178fac: 0xadb80054  sw          $t8, 0x54($t5)
    ctx->pc = 0x178facu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 24));
    // 0x178fb0: 0xada00058  sw          $zero, 0x58($t5)
    ctx->pc = 0x178fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 0));
    // 0x178fb4: 0xada3005c  sw          $v1, 0x5C($t5)
    ctx->pc = 0x178fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 3));
    // 0x178fb8: 0xada200a0  sw          $v0, 0xA0($t5)
    ctx->pc = 0x178fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 160), GPR_U32(ctx, 2));
    // 0x178fbc: 0xadb000a4  sw          $s0, 0xA4($t5)
    ctx->pc = 0x178fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 164), GPR_U32(ctx, 16));
    // 0x178fc0: 0xada000a8  sw          $zero, 0xA8($t5)
    ctx->pc = 0x178fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 168), GPR_U32(ctx, 0));
    // 0x178fc4: 0xada300ac  sw          $v1, 0xAC($t5)
    ctx->pc = 0x178fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 172), GPR_U32(ctx, 3));
    // 0x178fc8: 0xada200f0  sw          $v0, 0xF0($t5)
    ctx->pc = 0x178fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 240), GPR_U32(ctx, 2));
    // 0x178fcc: 0xada400f4  sw          $a0, 0xF4($t5)
    ctx->pc = 0x178fccu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 244), GPR_U32(ctx, 4));
    // 0x178fd0: 0xada000f8  sw          $zero, 0xF8($t5)
    ctx->pc = 0x178fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 248), GPR_U32(ctx, 0));
    // 0x178fd4: 0xada300fc  sw          $v1, 0xFC($t5)
    ctx->pc = 0x178fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 252), GPR_U32(ctx, 3));
label_178fd8:
    // 0x178fd8: 0x8e4f00dc  lw          $t7, 0xDC($s2)
    ctx->pc = 0x178fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
    // 0x178fdc: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x178fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x178fe0: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x178fe0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x178fe4: 0x15d10010  bne         $t6, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x178FE4u;
    {
        const bool branch_taken_0x178fe4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 17));
        ctx->pc = 0x178FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178FE4u;
        // 0x178fe8: 0x25ac0270  addiu       $t4, $t5, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178fe4) {
            ctx->pc = 0x179028u;
            goto label_179028;
        }
    }
    ctx->pc = 0x178FECu;
    // 0x178fec: 0xfd940008  sd          $s4, 0x8($t4)
    ctx->pc = 0x178fecu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 20));
    // 0x178ff0: 0xfdb302a8  sd          $s3, 0x2A8($t5)
    ctx->pc = 0x178ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 680), GPR_U64(ctx, 19));
    // 0x178ff4: 0xfdb30288  sd          $s3, 0x288($t5)
    ctx->pc = 0x178ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 648), GPR_U64(ctx, 19));
    // 0x178ff8: 0xfdb40298  sd          $s4, 0x298($t5)
    ctx->pc = 0x178ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 664), GPR_U64(ctx, 20));
label_178ffc:
    // 0x178ffc: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x178ffcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x179000: 0x179782a  slt         $t7, $t3, $t9
    ctx->pc = 0x179000u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 25)) ? 1 : 0);
    // 0x179004: 0x15e0ffe2  bnez        $t7, . + 4 + (-0x1E << 2)
    ctx->pc = 0x179004u;
    {
        const bool branch_taken_0x179004 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x179008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179004u;
        // 0x179008: 0x254a02b0  addiu       $t2, $t2, 0x2B0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179004) {
            ctx->pc = 0x178F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178f90;
        }
    }
    ctx->pc = 0x17900Cu;
label_17900c:
    // 0x17900c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17900cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179010: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x179010u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x179014: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x179014u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179018: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x179018u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17901c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x17901cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179020: 0x3e00008  jr          $ra
    ctx->pc = 0x179020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179020u;
        // 0x179024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179028u;
label_179028:
    // 0x179028: 0xfd890008  sd          $t1, 0x8($t4)
    ctx->pc = 0x179028u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 9));
    // 0x17902c: 0xfda902a8  sd          $t1, 0x2A8($t5)
    ctx->pc = 0x17902cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 680), GPR_U64(ctx, 9));
    // 0x179030: 0xfda90288  sd          $t1, 0x288($t5)
    ctx->pc = 0x179030u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 648), GPR_U64(ctx, 9));
    // 0x179034: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x179034u;
    {
        const bool branch_taken_0x179034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179034u;
        // 0x179038: 0xfda90298  sd          $t1, 0x298($t5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 13), 664), GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179034) {
            ctx->pc = 0x178FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178ffc;
        }
    }
    ctx->pc = 0x17903Cu;
label_17903c:
    // 0x17903c: 0xada80050  sw          $t0, 0x50($t5)
    ctx->pc = 0x17903cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 8));
    // 0x179040: 0xada60054  sw          $a2, 0x54($t5)
    ctx->pc = 0x179040u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 6));
    // 0x179044: 0xada00058  sw          $zero, 0x58($t5)
    ctx->pc = 0x179044u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 88), GPR_U32(ctx, 0));
    // 0x179048: 0xada7005c  sw          $a3, 0x5C($t5)
    ctx->pc = 0x179048u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 7));
    // 0x17904c: 0xada800a0  sw          $t0, 0xA0($t5)
    ctx->pc = 0x17904cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 160), GPR_U32(ctx, 8));
    // 0x179050: 0xada600a4  sw          $a2, 0xA4($t5)
    ctx->pc = 0x179050u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 164), GPR_U32(ctx, 6));
    // 0x179054: 0xada000a8  sw          $zero, 0xA8($t5)
    ctx->pc = 0x179054u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 168), GPR_U32(ctx, 0));
    // 0x179058: 0xada700ac  sw          $a3, 0xAC($t5)
    ctx->pc = 0x179058u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 172), GPR_U32(ctx, 7));
    // 0x17905c: 0xada800f0  sw          $t0, 0xF0($t5)
    ctx->pc = 0x17905cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 240), GPR_U32(ctx, 8));
    // 0x179060: 0xada600f4  sw          $a2, 0xF4($t5)
    ctx->pc = 0x179060u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 244), GPR_U32(ctx, 6));
    // 0x179064: 0xada000f8  sw          $zero, 0xF8($t5)
    ctx->pc = 0x179064u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 248), GPR_U32(ctx, 0));
    // 0x179068: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x179068u;
    {
        const bool branch_taken_0x179068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179068u;
        // 0x17906c: 0xada700fc  sw          $a3, 0xFC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 252), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179068) {
            ctx->pc = 0x178FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178fd8;
        }
    }
    ctx->pc = 0x179070u;
}
