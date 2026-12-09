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

// Function: sub_001EBAD0
// Address: 0x1ebad0 - 0x1ebb48
void sub_001EBAD0_0x1ebad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBAD0_0x1ebad0");
#endif

    switch (ctx->pc) {
        case 0x1ebb20u: goto label_1ebb20;
        case 0x1ebb34u: goto label_1ebb34;
        case 0x1ebb3cu: goto label_1ebb3c;
        case 0x1ebb44u: goto label_1ebb44;
        default: break;
    }

    ctx->pc = 0x1ebad0u;

    // 0x1ebad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebad4: 0xac85ffb0  sw          $a1, -0x50($a0)
    ctx->pc = 0x1ebad4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967216), GPR_U32(ctx, 5));
    // 0x1ebad8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ebad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ebadc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ebadcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ebae0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ebae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ebae4: 0x248dffb0  addiu       $t5, $a0, -0x50
    ctx->pc = 0x1ebae4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967216));
    // 0x1ebae8: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ebae8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ebaec: 0xada60004  sw          $a2, 0x4($t5)
    ctx->pc = 0x1ebaecu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 6));
    // 0x1ebaf0: 0x8deb136c  lw          $t3, 0x136C($t7)
    ctx->pc = 0x1ebaf0u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x34136Cu));
    // 0x1ebaf4: 0x2490ffe0  addiu       $s0, $a0, -0x20
    ctx->pc = 0x1ebaf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
    // 0x1ebaf8: 0x8dcc1368  lw          $t4, 0x1368($t6)
    ctx->pc = 0x1ebaf8u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x341368u));
    // 0x1ebafc: 0x3c0f001f  lui         $t7, 0x1F
    ctx->pc = 0x1ebafcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)31 << 16));
    // 0x1ebb00: 0x25efba78  addiu       $t7, $t7, -0x4588
    ctx->pc = 0x1ebb00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949496));
    // 0x1ebb04: 0xadab0008  sw          $t3, 0x8($t5)
    ctx->pc = 0x1ebb04u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 11));
    // 0x1ebb08: 0xadaf0038  sw          $t7, 0x38($t5)
    ctx->pc = 0x1ebb08u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 56), GPR_U32(ctx, 15));
    // 0x1ebb0c: 0xadac000c  sw          $t4, 0xC($t5)
    ctx->pc = 0x1ebb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 12));
    // 0x1ebb10: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1ebb10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1ebb14: 0xddee38d8  ld          $t6, 0x38D8($t7)
    ctx->pc = 0x1ebb14u;
    SET_GPR_U64(ctx, 14, FAST_READ64(0x3738D8u));
    // 0x1ebb18: 0xc07c706  jal         func_1F1C18
    ctx->pc = 0x1EBB18u;
    SET_GPR_U32(ctx, 31, 0x1EBB20u);
    ctx->pc = 0x1EBB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBB18u;
    // 0x1ebb1c: 0xfdae0030  sd          $t6, 0x30($t5) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1C18u, 0x1EBB18u, 0x1EBB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB20u;
label_1ebb20:
    // 0x1ebb20: 0x8c4f0004  lw          $t7, 0x4($v0)
    ctx->pc = 0x1ebb20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ebb24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ebb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebb28: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ebb28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1ebb2c: 0xc07e6a8  jal         func_1F9AA0
    ctx->pc = 0x1EBB2Cu;
    SET_GPR_U32(ctx, 31, 0x1EBB34u);
    ctx->pc = 0x1EBB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBB2Cu;
    // 0x1ebb30: 0xac4f0004  sw          $t7, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9AA0u, 0x1EBB2Cu, 0x1EBB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB34u;
label_1ebb34:
    // 0x1ebb34: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1EBB34u;
    SET_GPR_U32(ctx, 31, 0x1EBB3Cu);
    ctx->pc = 0x1EBB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBB34u;
    // 0x1ebb38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EBB34u, 0x1EBB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB3Cu;
label_1ebb3c:
    // 0x1ebb3c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EBB3Cu;
    SET_GPR_U32(ctx, 31, 0x1EBB44u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EBB3Cu, 0x1EBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBB44u;
label_1ebb44:
    // 0x1ebb44: 0x0  nop
    ctx->pc = 0x1ebb44u;
    // NOP
    ctx->pc = 0x1ebb48u;
}
