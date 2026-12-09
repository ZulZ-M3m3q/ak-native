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

// Function: sub_00114CF8
// Address: 0x114cf8 - 0x114da8
void sub_00114CF8_0x114cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114CF8_0x114cf8");
#endif

    switch (ctx->pc) {
        case 0x114d24u: goto label_114d24;
        case 0x114d58u: goto label_114d58;
        case 0x114d74u: goto label_114d74;
        default: break;
    }

    ctx->pc = 0x114cf8u;

    // 0x114cf8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x114cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x114cfc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x114cfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x114d00: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x114d00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x114d04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x114d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x114d08: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x114d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x114d0c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x114d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x114d10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x114d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114d14: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x114d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x114d18: 0x8f8821  addu        $s1, $a0, $t7
    ctx->pc = 0x114d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x114d1c: 0xc044828  jal         func_1120A0
    ctx->pc = 0x114D1Cu;
    SET_GPR_U32(ctx, 31, 0x114D24u);
    ctx->pc = 0x114D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114D1Cu;
    // 0x114d20: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x114D1Cu, 0x114D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114D24u;
label_114d24:
    // 0x114d24: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x114D24u;
    {
        const bool branch_taken_0x114d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D24u;
        // 0x114d28: 0x262f00c0  addiu       $t7, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114d24) {
            ctx->pc = 0x114D74u;
            goto label_114d74;
        }
    }
    ctx->pc = 0x114D2Cu;
    // 0x114d2c: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x114d2cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x114d30: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x114d30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114d34: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x114d34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114d38: 0x8e0d0040  lw          $t5, 0x40($s0)
    ctx->pc = 0x114d38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x114d3c: 0x18f0018  mult        $zero, $t4, $t7
    ctx->pc = 0x114d3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114d40: 0x8e0b000c  lw          $t3, 0xC($s0)
    ctx->pc = 0x114d40u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x114d44: 0x724e0000  madd        $zero, $s2, $t6
    ctx->pc = 0x114d44u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114d48: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114d48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114d4c: 0x71af6800  madd        $t5, $t5, $t7
    ctx->pc = 0x114d4cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x114d50: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x114d50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x114d54: 0x8daf0308  lw          $t7, 0x308($t5)
    ctx->pc = 0x114d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 776)));
label_114d58:
    // 0x114d58: 0xae2f02fc  sw          $t7, 0x2FC($s1)
    ctx->pc = 0x114d58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 764), GPR_U32(ctx, 15));
    // 0x114d5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114d5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x114d60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x114d60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x114d64: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x114d64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x114d68: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x114d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x114d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x114D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114D6Cu;
        // 0x114d70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114D74u;
label_114d74:
    // 0x114d74: 0x8dec04ec  lw          $t4, 0x4EC($t7)
    ctx->pc = 0x114d74u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1260)));
    // 0x114d78: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x114d78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x114d7c: 0x91eb04fc  lbu         $t3, 0x4FC($t7)
    ctx->pc = 0x114d7cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1276)));
    // 0x114d80: 0x8ded04f8  lw          $t5, 0x4F8($t7)
    ctx->pc = 0x114d80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1272)));
    // 0x114d84: 0x8e0a0010  lw          $t2, 0x10($s0)
    ctx->pc = 0x114d84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x114d88: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x114d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x114d8c: 0x18f0018  mult        $zero, $t4, $t7
    ctx->pc = 0x114d8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x114d90: 0x716e0000  madd        $zero, $t3, $t6
    ctx->pc = 0x114d90u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 14); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x114d94: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x114d94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x114d98: 0x71af6800  madd        $t5, $t5, $t7
    ctx->pc = 0x114d98u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x114d9c: 0x1aa6821  addu        $t5, $t5, $t2
    ctx->pc = 0x114d9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x114da0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x114DA0u;
    {
        const bool branch_taken_0x114da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114DA0u;
        // 0x114da4: 0x8daf0050  lw          $t7, 0x50($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114da0) {
            ctx->pc = 0x114D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114d58;
        }
    }
    ctx->pc = 0x114DA8u;
}
