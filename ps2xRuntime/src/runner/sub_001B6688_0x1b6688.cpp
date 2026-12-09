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

// Function: sub_001B6688
// Address: 0x1b6688 - 0x1b6708
void sub_001B6688_0x1b6688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6688_0x1b6688");
#endif

    switch (ctx->pc) {
        case 0x1b66d0u: goto label_1b66d0;
        case 0x1b66dcu: goto label_1b66dc;
        default: break;
    }

    ctx->pc = 0x1b6688u;

    // 0x1b6688: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b668c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b668cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b6690: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b6690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b6694: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b6694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b6698: 0x24900040  addiu       $s0, $a0, 0x40
    ctx->pc = 0x1b6698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1b669c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b669cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b66a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b66a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b66a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1b66a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b66ac: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b66acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b66b0: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1b66b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1b66b4: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1B66B4u;
    {
        const bool branch_taken_0x1b66b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B66B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B66B4u;
        // 0x1b66b8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b66b4) {
            ctx->pc = 0x1B66E4u;
            goto label_1b66e4;
        }
    }
    ctx->pc = 0x1B66BCu;
    // 0x1b66bc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b66bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b66c0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b66c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b66c4: 0x24a5d2d0  addiu       $a1, $a1, -0x2D30
    ctx->pc = 0x1b66c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955728));
    // 0x1b66c8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B66C8u;
    SET_GPR_U32(ctx, 31, 0x1B66D0u);
    ctx->pc = 0x1B66CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B66C8u;
    // 0x1b66cc: 0x2484d2c0  addiu       $a0, $a0, -0x2D40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B66C8u, 0x1B66D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B66D0u;
label_1b66d0:
    // 0x1b66d0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b66d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b66d4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B66D4u;
    SET_GPR_U32(ctx, 31, 0x1B66DCu);
    ctx->pc = 0x1B66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B66D4u;
    // 0x1b66d8: 0x2484d2f8  addiu       $a0, $a0, -0x2D08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B66D4u, 0x1B66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B66DCu;
label_1b66dc:
    // 0x1b66dc: 0x0  nop
    ctx->pc = 0x1b66dcu;
    // NOP
    // 0x1b66e0: 0xd  break       0
    ctx->pc = 0x1b66e0u;
    runtime->handleBreak(rdram, ctx);
label_1b66e4:
    // 0x1b66e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b66e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66e8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b66e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b66ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b66ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b66f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b66f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b66f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b66f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b66f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b66fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b66fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b6700: 0x8067f10  j           func_19FC40
    ctx->pc = 0x1B6700u;
    ctx->pc = 0x1B6704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6700u;
    // 0x1b6704: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC40u;
    sub_0019FC40_0x19fc40(rdram, ctx, runtime); return;
    ctx->pc = 0x1B6708u;
}
