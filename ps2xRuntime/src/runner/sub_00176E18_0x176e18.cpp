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

// Function: sub_00176E18
// Address: 0x176e18 - 0x176e98
void sub_00176E18_0x176e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176E18_0x176e18");
#endif

    switch (ctx->pc) {
        case 0x176e48u: goto label_176e48;
        case 0x176e64u: goto label_176e64;
        case 0x176e7cu: goto label_176e7c;
        default: break;
    }

    ctx->pc = 0x176e18u;

    // 0x176e18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x176e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x176e1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x176e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x176e24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x176e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x176e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x176e2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x176e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x176e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x176e34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x176e34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x176e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e3c: 0x8c9000c4  lw          $s0, 0xC4($a0)
    ctx->pc = 0x176e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x176e40: 0xc05e876  jal         func_17A1D8
    ctx->pc = 0x176E40u;
    SET_GPR_U32(ctx, 31, 0x176E48u);
    ctx->pc = 0x176E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E40u;
    // 0x176e44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A1D8u, 0x176E40u, 0x176E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E48u;
label_176e48:
    // 0x176e48: 0x26040660  addiu       $a0, $s0, 0x660
    ctx->pc = 0x176e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
    // 0x176e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x176e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x176e54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x176e58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e5c: 0xc05e946  jal         func_17A518
    ctx->pc = 0x176E5Cu;
    SET_GPR_U32(ctx, 31, 0x176E64u);
    ctx->pc = 0x176E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E5Cu;
    // 0x176e60: 0x26100cc0  addiu       $s0, $s0, 0xCC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A518u, 0x176E5Cu, 0x176E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E64u;
label_176e64:
    // 0x176e64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x176e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x176e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x176e70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e74: 0xc05ea16  jal         func_17A858
    ctx->pc = 0x176E74u;
    SET_GPR_U32(ctx, 31, 0x176E7Cu);
    ctx->pc = 0x176E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E74u;
    // 0x176e78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A858u, 0x176E74u, 0x176E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176E7Cu;
label_176e7c:
    // 0x176e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x176e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x176e80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176e84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x176e84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x176e88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x176e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176e8c: 0x805de26  j           func_177898
    ctx->pc = 0x176E8Cu;
    ctx->pc = 0x176E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E8Cu;
    // 0x176e90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177898u, 0x176E8Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x176E94u;
    // 0x176e94: 0x0  nop
    ctx->pc = 0x176e94u;
    // NOP
    ctx->pc = 0x176e98u;
}
