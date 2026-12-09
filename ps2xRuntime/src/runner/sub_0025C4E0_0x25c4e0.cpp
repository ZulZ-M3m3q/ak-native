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

// Function: sub_0025C4E0
// Address: 0x25c4e0 - 0x25c540
void sub_0025C4E0_0x25c4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C4E0_0x25c4e0");
#endif

    switch (ctx->pc) {
        case 0x25c508u: goto label_25c508;
        case 0x25c510u: goto label_25c510;
        case 0x25c528u: goto label_25c528;
        case 0x25c534u: goto label_25c534;
        case 0x25c53cu: goto label_25c53c;
        default: break;
    }

    ctx->pc = 0x25c4e0u;

    // 0x25c4e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c4e4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c4e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25c4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25c4ec: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x25c4ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x25c4f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c4f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c4f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c4f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c4fc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25c4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25c500: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x25C500u;
    SET_GPR_U32(ctx, 31, 0x25C508u);
    ctx->pc = 0x25C504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C500u;
    // 0x25c504: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x25C500u, 0x25C508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C508u;
label_25c508:
    // 0x25c508: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C508u;
    SET_GPR_U32(ctx, 31, 0x25C510u);
    ctx->pc = 0x25C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C508u;
    // 0x25c50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C508u, 0x25C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C510u;
label_25c510:
    // 0x25c510: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c514: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c514u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c518: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25c518u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c51c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c520: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x25C520u;
    ctx->pc = 0x25C524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C520u;
    // 0x25c524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x25C528u;
label_25c528:
    // 0x25c528: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c52c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25C52Cu;
    SET_GPR_U32(ctx, 31, 0x25C534u);
    ctx->pc = 0x25C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C52Cu;
    // 0x25c530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25C52Cu, 0x25C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C534u;
label_25c534:
    // 0x25c534: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25C534u;
    SET_GPR_U32(ctx, 31, 0x25C53Cu);
    ctx->pc = 0x25C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C534u;
    // 0x25c538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25C534u, 0x25C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C53Cu;
label_25c53c:
    // 0x25c53c: 0x0  nop
    ctx->pc = 0x25c53cu;
    // NOP
    ctx->pc = 0x25c540u;
}
