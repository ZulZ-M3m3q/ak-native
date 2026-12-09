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

// Function: sub_0021A858
// Address: 0x21a858 - 0x21a8c0
void sub_0021A858_0x21a858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A858_0x21a858");
#endif

    switch (ctx->pc) {
        case 0x21a884u: goto label_21a884;
        case 0x21a88cu: goto label_21a88c;
        case 0x21a894u: goto label_21a894;
        case 0x21a89cu: goto label_21a89c;
        case 0x21a8a4u: goto label_21a8a4;
        case 0x21a8acu: goto label_21a8ac;
        default: break;
    }

    ctx->pc = 0x21a858u;

    // 0x21a858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a85c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21a85cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21a860: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21a860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21a864: 0x25ef5be0  addiu       $t7, $t7, 0x5BE0
    ctx->pc = 0x21a864u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23520));
    // 0x21a868: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x21a868u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x21a86c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x21a86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x21a870: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21a870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a874: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x21a874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x21a878: 0x24841a78  addiu       $a0, $a0, 0x1A78
    ctx->pc = 0x21a878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6776));
    // 0x21a87c: 0xc0869da  jal         func_21A768
    ctx->pc = 0x21A87Cu;
    SET_GPR_U32(ctx, 31, 0x21A884u);
    ctx->pc = 0x21A880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A87Cu;
    // 0x21a880: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A768u, 0x21A87Cu, 0x21A884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A884u;
label_21a884:
    // 0x21a884: 0xc0869ce  jal         func_21A738
    ctx->pc = 0x21A884u;
    SET_GPR_U32(ctx, 31, 0x21A88Cu);
    ctx->pc = 0x21A888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A884u;
    // 0x21a888: 0x26041a58  addiu       $a0, $s0, 0x1A58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A738u, 0x21A884u, 0x21A88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A88Cu;
label_21a88c:
    // 0x21a88c: 0xc04ca20  jal         func_132880
    ctx->pc = 0x21A88Cu;
    SET_GPR_U32(ctx, 31, 0x21A894u);
    ctx->pc = 0x21A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A88Cu;
    // 0x21a890: 0x26041a4c  addiu       $a0, $s0, 0x1A4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132880u, 0x21A88Cu, 0x21A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A894u;
label_21a894:
    // 0x21a894: 0xc04c8d0  jal         func_132340
    ctx->pc = 0x21A894u;
    SET_GPR_U32(ctx, 31, 0x21A89Cu);
    ctx->pc = 0x21A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A894u;
    // 0x21a898: 0x26041a40  addiu       $a0, $s0, 0x1A40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132340u, 0x21A894u, 0x21A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A89Cu;
label_21a89c:
    // 0x21a89c: 0xc04c764  jal         func_131D90
    ctx->pc = 0x21A89Cu;
    SET_GPR_U32(ctx, 31, 0x21A8A4u);
    ctx->pc = 0x21A8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A89Cu;
    // 0x21a8a0: 0x26041a34  addiu       $a0, $s0, 0x1A34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131D90u, 0x21A89Cu, 0x21A8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A8A4u;
label_21a8a4:
    // 0x21a8a4: 0xc08730e  jal         func_21CC38
    ctx->pc = 0x21A8A4u;
    SET_GPR_U32(ctx, 31, 0x21A8ACu);
    ctx->pc = 0x21A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A8A4u;
    // 0x21a8a8: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CC38u, 0x21A8A4u, 0x21A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A8ACu;
label_21a8ac:
    // 0x21a8ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a8b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x21a8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21a8b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21a8b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a8b8: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x21A8B8u;
    ctx->pc = 0x21A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A8B8u;
    // 0x21a8bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x21A8C0u;
}
