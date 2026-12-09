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

// Function: sub_00262F18
// Address: 0x262f18 - 0x262ff8
void sub_00262F18_0x262f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262F18_0x262f18");
#endif

    switch (ctx->pc) {
        case 0x262f40u: goto label_262f40;
        case 0x262f58u: goto label_262f58;
        case 0x262f70u: goto label_262f70;
        case 0x262f7cu: goto label_262f7c;
        case 0x262f84u: goto label_262f84;
        case 0x262fb0u: goto label_262fb0;
        case 0x262fc8u: goto label_262fc8;
        case 0x262fe0u: goto label_262fe0;
        case 0x262fecu: goto label_262fec;
        case 0x262ff4u: goto label_262ff4;
        default: break;
    }

    ctx->pc = 0x262f18u;

    // 0x262f18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262f1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x262f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x262f20: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x262f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x262f24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x262f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x262f28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x262f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x262f30: 0x24920008  addiu       $s2, $a0, 0x8
    ctx->pc = 0x262f30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x262f34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x262f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f38: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x262F38u;
    SET_GPR_U32(ctx, 31, 0x262F40u);
    ctx->pc = 0x262F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F38u;
    // 0x262f3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x262F38u, 0x262F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F40u;
label_262f40:
    // 0x262f40: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x262f40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x262f44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x262f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f48: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x262f48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x262f4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x262f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f50: 0xc098d50  jal         func_263540
    ctx->pc = 0x262F50u;
    SET_GPR_U32(ctx, 31, 0x262F58u);
    ctx->pc = 0x262F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F50u;
    // 0x262f54: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x262F50u, 0x262F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F58u;
label_262f58:
    // 0x262f58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x262f58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262f5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x262f5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x262f60: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x262f60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262f64: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x262f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x262f68: 0x3e00008  jr          $ra
    ctx->pc = 0x262F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F68u;
        // 0x262f6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262F70u;
label_262f70:
    // 0x262f70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262f70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f74: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x262F74u;
    SET_GPR_U32(ctx, 31, 0x262F7Cu);
    ctx->pc = 0x262F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F74u;
    // 0x262f78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x262F74u, 0x262F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F7Cu;
label_262f7c:
    // 0x262f7c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x262F7Cu;
    SET_GPR_U32(ctx, 31, 0x262F84u);
    ctx->pc = 0x262F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F7Cu;
    // 0x262f80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x262F7Cu, 0x262F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F84u;
label_262f84:
    // 0x262f84: 0x0  nop
    ctx->pc = 0x262f84u;
    // NOP
    // 0x262f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262f8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x262f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x262f90: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x262f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x262f94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x262f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x262f98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262f98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f9c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x262f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x262fa0: 0x24920008  addiu       $s2, $a0, 0x8
    ctx->pc = 0x262fa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x262fa4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x262fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262fa8: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x262FA8u;
    SET_GPR_U32(ctx, 31, 0x262FB0u);
    ctx->pc = 0x262FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FA8u;
    // 0x262fac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x262FA8u, 0x262FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FB0u;
label_262fb0:
    // 0x262fb0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x262fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x262fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x262fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262fb8: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x262fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x262fbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x262fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262fc0: 0xc098d50  jal         func_263540
    ctx->pc = 0x262FC0u;
    SET_GPR_U32(ctx, 31, 0x262FC8u);
    ctx->pc = 0x262FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FC0u;
    // 0x262fc4: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x262FC0u, 0x262FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FC8u;
label_262fc8:
    // 0x262fc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x262fc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262fcc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x262fccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x262fd0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x262fd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262fd4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x262fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x262fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x262FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262FD8u;
        // 0x262fdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262FE0u;
label_262fe0:
    // 0x262fe0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262fe4: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x262FE4u;
    SET_GPR_U32(ctx, 31, 0x262FECu);
    ctx->pc = 0x262FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FE4u;
    // 0x262fe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x262FE4u, 0x262FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FECu;
label_262fec:
    // 0x262fec: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x262FECu;
    SET_GPR_U32(ctx, 31, 0x262FF4u);
    ctx->pc = 0x262FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FECu;
    // 0x262ff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x262FECu, 0x262FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FF4u;
label_262ff4:
    // 0x262ff4: 0x0  nop
    ctx->pc = 0x262ff4u;
    // NOP
    ctx->pc = 0x262ff8u;
}
