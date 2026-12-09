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

// Function: sub_00172F10
// Address: 0x172f10 - 0x173000
void sub_00172F10_0x172f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172F10_0x172f10");
#endif

    switch (ctx->pc) {
        case 0x172fc8u: goto label_172fc8;
        case 0x172ff0u: goto label_172ff0;
        default: break;
    }

    ctx->pc = 0x172f10u;

    // 0x172f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172f14: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172f1c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x172f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x172f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172f24: 0x805af28  j           func_16BCA0
    ctx->pc = 0x172F24u;
    ctx->pc = 0x172F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172F24u;
    // 0x172f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    sub_0016BCA0_0x16bca0(rdram, ctx, runtime); return;
    ctx->pc = 0x172F2Cu;
    // 0x172f2c: 0x0  nop
    ctx->pc = 0x172f2cu;
    // NOP
    // 0x172f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172f34: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172f34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172f3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x172f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x172f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172f44: 0x805af28  j           func_16BCA0
    ctx->pc = 0x172F44u;
    ctx->pc = 0x172F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172F44u;
    // 0x172f48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    sub_0016BCA0_0x16bca0(rdram, ctx, runtime); return;
    ctx->pc = 0x172F4Cu;
    // 0x172f4c: 0x0  nop
    ctx->pc = 0x172f4cu;
    // NOP
    // 0x172f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172f54: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172f5c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x172f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x172f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172f64: 0x805af28  j           func_16BCA0
    ctx->pc = 0x172F64u;
    ctx->pc = 0x172F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172F64u;
    // 0x172f68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    sub_0016BCA0_0x16bca0(rdram, ctx, runtime); return;
    ctx->pc = 0x172F6Cu;
    // 0x172f6c: 0x0  nop
    ctx->pc = 0x172f6cu;
    // NOP
    // 0x172f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172f74: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172f7c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x172f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x172f80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172f84: 0x805af28  j           func_16BCA0
    ctx->pc = 0x172F84u;
    ctx->pc = 0x172F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172F84u;
    // 0x172f88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    sub_0016BCA0_0x16bca0(rdram, ctx, runtime); return;
    ctx->pc = 0x172F8Cu;
    // 0x172f8c: 0x0  nop
    ctx->pc = 0x172f8cu;
    // NOP
    // 0x172f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172f94: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172f9c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x172f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x172fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172fa4: 0x805af28  j           func_16BCA0
    ctx->pc = 0x172FA4u;
    ctx->pc = 0x172FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172FA4u;
    // 0x172fa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    sub_0016BCA0_0x16bca0(rdram, ctx, runtime); return;
    ctx->pc = 0x172FACu;
    // 0x172fac: 0x0  nop
    ctx->pc = 0x172facu;
    // NOP
    // 0x172fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x172fb4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x172fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x172fb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x172fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x172fbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x172fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fc0: 0xc05ae04  jal         func_16B810
    ctx->pc = 0x172FC0u;
    SET_GPR_U32(ctx, 31, 0x172FC8u);
    ctx->pc = 0x172FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172FC0u;
    // 0x172fc4: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B810u, 0x172FC0u, 0x172FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172FC8u;
label_172fc8:
    // 0x172fc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x172fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x172FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172FCCu;
        // 0x172fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172FD4u;
    // 0x172fd4: 0x0  nop
    ctx->pc = 0x172fd4u;
    // NOP
    // 0x172fd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x172fdc: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x172fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x172fe0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x172fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x172fe4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x172fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fe8: 0xc05ae04  jal         func_16B810
    ctx->pc = 0x172FE8u;
    SET_GPR_U32(ctx, 31, 0x172FF0u);
    ctx->pc = 0x172FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172FE8u;
    // 0x172fec: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B810u, 0x172FE8u, 0x172FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172FF0u;
label_172ff0:
    // 0x172ff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x172ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x172FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172FF4u;
        // 0x172ff8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172FFCu;
    // 0x172ffc: 0x0  nop
    ctx->pc = 0x172ffcu;
    // NOP
    ctx->pc = 0x173000u;
}
