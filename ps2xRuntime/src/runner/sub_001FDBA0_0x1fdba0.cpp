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

// Function: sub_001FDBA0
// Address: 0x1fdba0 - 0x1fdc20
void sub_001FDBA0_0x1fdba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDBA0_0x1fdba0");
#endif

    switch (ctx->pc) {
        case 0x1fdbecu: goto label_1fdbec;
        case 0x1fdc00u: goto label_1fdc00;
        default: break;
    }

    ctx->pc = 0x1fdba0u;

    // 0x1fdba0: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x1fdba0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x1fdba4: 0xac8001d8  sw          $zero, 0x1D8($a0)
    ctx->pc = 0x1fdba4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 472), GPR_U32(ctx, 0));
    // 0x1fdba8: 0x25efdb60  addiu       $t7, $t7, -0x24A0
    ctx->pc = 0x1fdba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957920));
    // 0x1fdbac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fdbacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fdbb0: 0xac8f003c  sw          $t7, 0x3C($a0)
    ctx->pc = 0x1fdbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 15));
    // 0x1fdbb4: 0x248e01e4  addiu       $t6, $a0, 0x1E4
    ctx->pc = 0x1fdbb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 484));
    // 0x1fdbb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fdbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fdbbc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1fdbbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdbc0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fdbc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fdbc4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1fdbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1fdbc8: 0xac8f0038  sw          $t7, 0x38($a0)
    ctx->pc = 0x1fdbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 15));
    // 0x1fdbcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fdbccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdbd0: 0xac8e01e0  sw          $t6, 0x1E0($a0)
    ctx->pc = 0x1fdbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 480), GPR_U32(ctx, 14));
    // 0x1fdbd4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1fdbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1fdbd8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1fdbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fdbdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fdbdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdbe0: 0xac8f01dc  sw          $t7, 0x1DC($a0)
    ctx->pc = 0x1fdbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 476), GPR_U32(ctx, 15));
    // 0x1fdbe4: 0xc07f66e  jal         func_1FD9B8
    ctx->pc = 0x1FDBE4u;
    SET_GPR_U32(ctx, 31, 0x1FDBECu);
    ctx->pc = 0x1FDBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDBE4u;
    // 0x1fdbe8: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD9B8u, 0x1FDBE4u, 0x1FDBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDBECu;
label_1fdbec:
    // 0x1fdbec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1fdbecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1fdbf0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1fdbf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdbf4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1fdbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1fdbf8: 0xc07f66e  jal         func_1FD9B8
    ctx->pc = 0x1FDBF8u;
    SET_GPR_U32(ctx, 31, 0x1FDC00u);
    ctx->pc = 0x1FDBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDBF8u;
    // 0x1fdbfc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD9B8u, 0x1FDBF8u, 0x1FDC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC00u;
label_1fdc00:
    // 0x1fdc00: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1fdc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1fdc04: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1fdc04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc08: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1fdc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fdc0c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1fdc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1fdc10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fdc10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdc14: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1fdc14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fdc18: 0x807f66e  j           func_1FD9B8
    ctx->pc = 0x1FDC18u;
    ctx->pc = 0x1FDC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDC18u;
    // 0x1fdc1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD9B8u;
    sub_001FD9B8_0x1fd9b8(rdram, ctx, runtime); return;
    ctx->pc = 0x1FDC20u;
}
