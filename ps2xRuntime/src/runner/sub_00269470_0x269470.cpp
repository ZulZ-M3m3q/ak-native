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

// Function: sub_00269470
// Address: 0x269470 - 0x269518
void sub_00269470_0x269470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269470_0x269470");
#endif

    switch (ctx->pc) {
        case 0x2694a8u: goto label_2694a8;
        case 0x2694bcu: goto label_2694bc;
        case 0x2694d0u: goto label_2694d0;
        case 0x2694e4u: goto label_2694e4;
        case 0x2694fcu: goto label_2694fc;
        case 0x269510u: goto label_269510;
        default: break;
    }

    ctx->pc = 0x269470u;

    // 0x269470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x269470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x269474: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x269474u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x269478: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26947c: 0x25cea4a4  addiu       $t6, $t6, -0x5B5C
    ctx->pc = 0x26947cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943908));
    // 0x269480: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269484: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x269484u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x269488: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26948c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26948cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x269490: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x269490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x269494: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x269494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x269498: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x269498u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A498u));
    // 0x26949c: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26949cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x2694a0: 0xc098682  jal         func_261A08
    ctx->pc = 0x2694A0u;
    SET_GPR_U32(ctx, 31, 0x2694A8u);
    ctx->pc = 0x2694A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2694A0u;
    // 0x2694a4: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x2694A0u, 0x2694A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2694A8u;
label_2694a8:
    // 0x2694a8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x2694a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x2694ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2694acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2694b0: 0x24a5a460  addiu       $a1, $a1, -0x5BA0
    ctx->pc = 0x2694b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943840));
    // 0x2694b4: 0xc098dd6  jal         func_263758
    ctx->pc = 0x2694B4u;
    SET_GPR_U32(ctx, 31, 0x2694BCu);
    ctx->pc = 0x2694B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2694B4u;
    // 0x2694b8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x2694B4u, 0x2694BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2694BCu;
label_2694bc:
    // 0x2694bc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2694bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2694c0: 0x26240098  addiu       $a0, $s1, 0x98
    ctx->pc = 0x2694c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
    // 0x2694c4: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x2694c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x2694c8: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x2694C8u;
    SET_GPR_U32(ctx, 31, 0x2694D0u);
    ctx->pc = 0x2694CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2694C8u;
    // 0x2694cc: 0xae2f0090  sw          $t7, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x2694C8u, 0x2694D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2694D0u;
label_2694d0:
    // 0x2694d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2694d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2694d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2694d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2694d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2694d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2694dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2694DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2694E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2694DCu;
        // 0x2694e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2694DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2694E4u;
label_2694e4:
    // 0x2694e4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x2694e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x2694e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2694e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2694ec: 0x24a5a460  addiu       $a1, $a1, -0x5BA0
    ctx->pc = 0x2694ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943840));
    // 0x2694f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2694f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2694f4: 0xc098dd6  jal         func_263758
    ctx->pc = 0x2694F4u;
    SET_GPR_U32(ctx, 31, 0x2694FCu);
    ctx->pc = 0x2694F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2694F4u;
    // 0x2694f8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x2694F4u, 0x2694FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2694FCu;
label_2694fc:
    // 0x2694fc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2694fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269500: 0x26240098  addiu       $a0, $s1, 0x98
    ctx->pc = 0x269500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 152));
    // 0x269504: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x269504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269508: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x269508u;
    SET_GPR_U32(ctx, 31, 0x269510u);
    ctx->pc = 0x26950Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269508u;
    // 0x26950c: 0xae2f0090  sw          $t7, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x269508u, 0x269510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269510u;
label_269510:
    // 0x269510: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x269510u;
    SET_GPR_U32(ctx, 31, 0x269518u);
    ctx->pc = 0x269514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269510u;
    // 0x269514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x269510u, 0x269518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269518u;
}
