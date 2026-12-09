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

// Function: sub_00232F20
// Address: 0x232f20 - 0x233008
void sub_00232F20_0x232f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232F20_0x232f20");
#endif

    switch (ctx->pc) {
        case 0x232f58u: goto label_232f58;
        case 0x232f60u: goto label_232f60;
        case 0x232f68u: goto label_232f68;
        case 0x232f78u: goto label_232f78;
        case 0x232fa0u: goto label_232fa0;
        case 0x232fb0u: goto label_232fb0;
        case 0x232fd8u: goto label_232fd8;
        case 0x232fecu: goto label_232fec;
        default: break;
    }

    ctx->pc = 0x232f20u;

    // 0x232f20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x232f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x232f24: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x232f24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x232f28: 0x25ef6ad8  addiu       $t7, $t7, 0x6AD8
    ctx->pc = 0x232f28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27352));
    // 0x232f2c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x232f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x232f30: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x232f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x232f34: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x232f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x232f38: 0x2490001c  addiu       $s0, $a0, 0x1C
    ctx->pc = 0x232f38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x232f3c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x232f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x232f40: 0x2491000c  addiu       $s1, $a0, 0xC
    ctx->pc = 0x232f40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x232f44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x232f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x232f48: 0x2492002c  addiu       $s2, $a0, 0x2C
    ctx->pc = 0x232f48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x232f4c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x232f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x232f50: 0xc08cb74  jal         func_232DD0
    ctx->pc = 0x232F50u;
    SET_GPR_U32(ctx, 31, 0x232F58u);
    ctx->pc = 0x232F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232F50u;
    // 0x232f54: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232DD0u, 0x232F50u, 0x232F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232F58u;
label_232f58:
    // 0x232f58: 0xc08ef88  jal         func_23BE20
    ctx->pc = 0x232F58u;
    SET_GPR_U32(ctx, 31, 0x232F60u);
    ctx->pc = 0x232F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232F58u;
    // 0x232f5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BE20u, 0x232F58u, 0x232F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232F60u;
label_232f60:
    // 0x232f60: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x232F60u;
    SET_GPR_U32(ctx, 31, 0x232F68u);
    ctx->pc = 0x232F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232F60u;
    // 0x232f64: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x232F60u, 0x232F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232F68u;
label_232f68:
    // 0x232f68: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x232f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x232f6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x232f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f70: 0xc08eb52  jal         func_23AD48
    ctx->pc = 0x232F70u;
    SET_GPR_U32(ctx, 31, 0x232F78u);
    ctx->pc = 0x232F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232F70u;
    // 0x232f74: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD48u, 0x232F70u, 0x232F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232F78u;
label_232f78:
    // 0x232f78: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x232f78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x232f7c: 0x3c0fb6db  lui         $t7, 0xB6DB
    ctx->pc = 0x232f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46811 << 16));
    // 0x232f80: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x232f80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x232f84: 0x35ef6db7  ori         $t7, $t7, 0x6DB7
    ctx->pc = 0x232f84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)28087);
    // 0x232f88: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x232f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x232f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232f90: 0xce3023  subu        $a2, $a2, $t6
    ctx->pc = 0x232f90u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x232f94: 0x630c3  sra         $a2, $a2, 3
    ctx->pc = 0x232f94u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 3));
    // 0x232f98: 0xc08eb48  jal         func_23AD20
    ctx->pc = 0x232F98u;
    SET_GPR_U32(ctx, 31, 0x232FA0u);
    ctx->pc = 0x232F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232F98u;
    // 0x232f9c: 0xcf3018  mult        $a2, $a2, $t7 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD20u, 0x232F98u, 0x232FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232FA0u;
label_232fa0:
    // 0x232fa0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x232fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x232fa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x232fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fa8: 0xc08eb34  jal         func_23ACD0
    ctx->pc = 0x232FA8u;
    SET_GPR_U32(ctx, 31, 0x232FB0u);
    ctx->pc = 0x232FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232FA8u;
    // 0x232fac: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ACD0u, 0x232FA8u, 0x232FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232FB0u;
label_232fb0:
    // 0x232fb0: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x232fb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x232fb4: 0x3c0fba2e  lui         $t7, 0xBA2E
    ctx->pc = 0x232fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)47662 << 16));
    // 0x232fb8: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x232fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x232fbc: 0x35ef8ba3  ori         $t7, $t7, 0x8BA3
    ctx->pc = 0x232fbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)35747);
    // 0x232fc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x232fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fc4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x232fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fc8: 0xce3023  subu        $a2, $a2, $t6
    ctx->pc = 0x232fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x232fcc: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x232fccu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    // 0x232fd0: 0xc08eb2a  jal         func_23ACA8
    ctx->pc = 0x232FD0u;
    SET_GPR_U32(ctx, 31, 0x232FD8u);
    ctx->pc = 0x232FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232FD0u;
    // 0x232fd4: 0xcf3018  mult        $a2, $a2, $t7 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ACA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ACA8u, 0x232FD0u, 0x232FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232FD8u;
label_232fd8:
    // 0x232fd8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x232fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x232fdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x232fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fe0: 0x25ef8058  addiu       $t7, $t7, -0x7FA8
    ctx->pc = 0x232fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294934616));
    // 0x232fe4: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x232FE4u;
    SET_GPR_U32(ctx, 31, 0x232FECu);
    ctx->pc = 0x232FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232FE4u;
    // 0x232fe8: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x232FE4u, 0x232FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232FECu;
label_232fec:
    // 0x232fec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x232fecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232ff0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x232ff0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x232ff4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x232ff4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232ff8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x232ff8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x232ffc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x232ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233000: 0x3e00008  jr          $ra
    ctx->pc = 0x233000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233000u;
        // 0x233004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233008u;
}
