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

// Function: sub_00232E18
// Address: 0x232e18 - 0x232f20
void sub_00232E18_0x232e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232E18_0x232e18");
#endif

    switch (ctx->pc) {
        case 0x232e6cu: goto label_232e6c;
        case 0x232e74u: goto label_232e74;
        case 0x232e7cu: goto label_232e7c;
        case 0x232e84u: goto label_232e84;
        case 0x232e94u: goto label_232e94;
        case 0x232ebcu: goto label_232ebc;
        case 0x232eccu: goto label_232ecc;
        case 0x232ef4u: goto label_232ef4;
        default: break;
    }

    ctx->pc = 0x232e18u;

    // 0x232e18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x232e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x232e1c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x232e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x232e20: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x232e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x232e24: 0x25ef6ad8  addiu       $t7, $t7, 0x6AD8
    ctx->pc = 0x232e24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27352));
    // 0x232e28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x232e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x232e2c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x232e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e30: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x232e30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x232e34: 0x2490002c  addiu       $s0, $a0, 0x2C
    ctx->pc = 0x232e34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x232e38: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x232e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x232e3c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x232e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x232e40: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x232e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x232e44: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x232e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x232e48: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x232e48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x232e4c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x232e4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x232e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e54: 0x2671001c  addiu       $s1, $s3, 0x1C
    ctx->pc = 0x232e54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x232e58: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x232e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x232e5c: 0x2672000c  addiu       $s2, $s3, 0xC
    ctx->pc = 0x232e5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x232e60: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x232e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x232e64: 0xc08e110  jal         func_238440
    ctx->pc = 0x232E64u;
    SET_GPR_U32(ctx, 31, 0x232E6Cu);
    ctx->pc = 0x232E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E64u;
    // 0x232e68: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238440u, 0x232E64u, 0x232E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E6Cu;
label_232e6c:
    // 0x232e6c: 0xc08ef88  jal         func_23BE20
    ctx->pc = 0x232E6Cu;
    SET_GPR_U32(ctx, 31, 0x232E74u);
    ctx->pc = 0x232E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E6Cu;
    // 0x232e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BE20u, 0x232E6Cu, 0x232E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E74u;
label_232e74:
    // 0x232e74: 0xc08ef88  jal         func_23BE20
    ctx->pc = 0x232E74u;
    SET_GPR_U32(ctx, 31, 0x232E7Cu);
    ctx->pc = 0x232E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E74u;
    // 0x232e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BE20u, 0x232E74u, 0x232E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E7Cu;
label_232e7c:
    // 0x232e7c: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x232E7Cu;
    SET_GPR_U32(ctx, 31, 0x232E84u);
    ctx->pc = 0x232E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E7Cu;
    // 0x232e80: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x232E7Cu, 0x232E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E84u;
label_232e84:
    // 0x232e84: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x232e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x232e88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x232e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232e8c: 0xc08eb52  jal         func_23AD48
    ctx->pc = 0x232E8Cu;
    SET_GPR_U32(ctx, 31, 0x232E94u);
    ctx->pc = 0x232E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E8Cu;
    // 0x232e90: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD48u, 0x232E8Cu, 0x232E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E94u;
label_232e94:
    // 0x232e94: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x232e94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x232e98: 0x3c0fb6db  lui         $t7, 0xB6DB
    ctx->pc = 0x232e98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46811 << 16));
    // 0x232e9c: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x232e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x232ea0: 0x35ef6db7  ori         $t7, $t7, 0x6DB7
    ctx->pc = 0x232ea0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)28087);
    // 0x232ea4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x232ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ea8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x232ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232eac: 0xce3023  subu        $a2, $a2, $t6
    ctx->pc = 0x232eacu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x232eb0: 0x630c3  sra         $a2, $a2, 3
    ctx->pc = 0x232eb0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 3));
    // 0x232eb4: 0xc08eb48  jal         func_23AD20
    ctx->pc = 0x232EB4u;
    SET_GPR_U32(ctx, 31, 0x232EBCu);
    ctx->pc = 0x232EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232EB4u;
    // 0x232eb8: 0xcf3018  mult        $a2, $a2, $t7 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD20u, 0x232EB4u, 0x232EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232EBCu;
label_232ebc:
    // 0x232ebc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x232ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x232ec0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x232ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ec4: 0xc08eb34  jal         func_23ACD0
    ctx->pc = 0x232EC4u;
    SET_GPR_U32(ctx, 31, 0x232ECCu);
    ctx->pc = 0x232EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232EC4u;
    // 0x232ec8: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ACD0u, 0x232EC4u, 0x232ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232ECCu;
label_232ecc:
    // 0x232ecc: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x232eccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x232ed0: 0x3c0fba2e  lui         $t7, 0xBA2E
    ctx->pc = 0x232ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)47662 << 16));
    // 0x232ed4: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x232ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x232ed8: 0x35ef8ba3  ori         $t7, $t7, 0x8BA3
    ctx->pc = 0x232ed8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)35747);
    // 0x232edc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x232edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ee0: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x232ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ee4: 0xce3023  subu        $a2, $a2, $t6
    ctx->pc = 0x232ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x232ee8: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x232ee8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    // 0x232eec: 0xc08eb2a  jal         func_23ACA8
    ctx->pc = 0x232EECu;
    SET_GPR_U32(ctx, 31, 0x232EF4u);
    ctx->pc = 0x232EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232EECu;
    // 0x232ef0: 0xcf3018  mult        $a2, $a2, $t7 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ACA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ACA8u, 0x232EECu, 0x232EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232EF4u;
label_232ef4:
    // 0x232ef4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x232ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x232ef8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x232ef8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232efc: 0x25ef8058  addiu       $t7, $t7, -0x7FA8
    ctx->pc = 0x232efcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294934616));
    // 0x232f00: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x232f00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x232f04: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x232f04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x232f08: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x232f08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x232f0c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x232f0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x232f10: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x232f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x232f14: 0x3e00008  jr          $ra
    ctx->pc = 0x232F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232F14u;
        // 0x232f18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232F1Cu;
    // 0x232f1c: 0x0  nop
    ctx->pc = 0x232f1cu;
    // NOP
    ctx->pc = 0x232f20u;
}
