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

// Function: sub_0018F840
// Address: 0x18f840 - 0x18f8c0
void sub_0018F840_0x18f840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F840_0x18f840");
#endif

    switch (ctx->pc) {
        case 0x18f874u: goto label_18f874;
        case 0x18f88cu: goto label_18f88c;
        case 0x18f898u: goto label_18f898;
        default: break;
    }

    ctx->pc = 0x18f840u;

    // 0x18f840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18f840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18f844: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18f844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18f848: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18f848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18f84c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18f84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18f850: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18f850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f854: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18f854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18f858: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18f858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f85c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18f85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18f860: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x18f860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f864: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x18f864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x18f868: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x18f868u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f86c: 0xc06b65a  jal         func_1AD968
    ctx->pc = 0x18F86Cu;
    SET_GPR_U32(ctx, 31, 0x18F874u);
    ctx->pc = 0x18F870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F86Cu;
    // 0x18f870: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD968u, 0x18F86Cu, 0x18F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F874u;
label_18f874:
    // 0x18f874: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18f874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f878: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18f878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f87c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x18f87cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f880: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x18f880u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f884: 0xc0644d8  jal         func_191360
    ctx->pc = 0x18F884u;
    SET_GPR_U32(ctx, 31, 0x18F88Cu);
    ctx->pc = 0x18F888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F884u;
    // 0x18f888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191360u, 0x18F884u, 0x18F88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F88Cu;
label_18f88c:
    // 0x18f88c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18f88cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18f890: 0xc0645f2  jal         func_1917C8
    ctx->pc = 0x18F890u;
    SET_GPR_U32(ctx, 31, 0x18F898u);
    ctx->pc = 0x18F894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F890u;
    // 0x18f894: 0x8de4b80c  lw          $a0, -0x47F4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294948876)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1917C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1917C8u, 0x18F890u, 0x18F898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F898u;
label_18f898:
    // 0x18f898: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18f898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18f89c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18f89cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f8a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18f8a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18f8a4: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x18f8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x18f8a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18f8a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f8ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18f8acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18f8b0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18f8b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f8b4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x18f8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18f8b8: 0x80643c2  j           func_190F08
    ctx->pc = 0x18F8B8u;
    ctx->pc = 0x18F8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F8B8u;
    // 0x18f8bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190F08u;
    sub_00190F08_0x190f08(rdram, ctx, runtime); return;
    ctx->pc = 0x18F8C0u;
}
