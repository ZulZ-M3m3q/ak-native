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

// Function: sub_001E4388
// Address: 0x1e4388 - 0x1e4470
void sub_001E4388_0x1e4388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4388_0x1e4388");
#endif

    switch (ctx->pc) {
        case 0x1e43a0u: goto label_1e43a0;
        case 0x1e43b0u: goto label_1e43b0;
        case 0x1e43d4u: goto label_1e43d4;
        case 0x1e43e0u: goto label_1e43e0;
        case 0x1e43f0u: goto label_1e43f0;
        case 0x1e4418u: goto label_1e4418;
        case 0x1e4424u: goto label_1e4424;
        case 0x1e4438u: goto label_1e4438;
        case 0x1e4444u: goto label_1e4444;
        case 0x1e4464u: goto label_1e4464;
        default: break;
    }

    ctx->pc = 0x1e4388u;

    // 0x1e4388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e438c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e438cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4390: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e4394: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e4394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e4398: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4398u;
    SET_GPR_U32(ctx, 31, 0x1E43A0u);
    ctx->pc = 0x1E439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4398u;
    // 0x1e439c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4398u, 0x1E43A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E43A0u;
label_1e43a0:
    // 0x1e43a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E43A0u;
    {
        const bool branch_taken_0x1e43a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E43A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E43A0u;
        // 0x1e43a4: 0xae020850  sw          $v0, 0x850($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e43a0) {
            ctx->pc = 0x1E43D4u;
            goto label_1e43d4;
        }
    }
    ctx->pc = 0x1E43A8u;
    // 0x1e43a8: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E43A8u;
    SET_GPR_U32(ctx, 31, 0x1E43B0u);
    ctx->pc = 0x1E43ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E43A8u;
    // 0x1e43ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E43A8u, 0x1E43B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E43B0u;
label_1e43b0:
    // 0x1e43b0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e43b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e43b4: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x1e43b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x1e43b8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e43b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e43bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e43bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e43c0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e43c0u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e43c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e43c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43c8: 0xae03082c  sw          $v1, 0x82C($s0)
    ctx->pc = 0x1e43c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
    // 0x1e43cc: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E43CCu;
    SET_GPR_U32(ctx, 31, 0x1E43D4u);
    ctx->pc = 0x1E43D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E43CCu;
    // 0x1e43d0: 0xae050828  sw          $a1, 0x828($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E43CCu, 0x1E43D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E43D4u;
label_1e43d4:
    // 0x1e43d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e43d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43d8: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E43D8u;
    SET_GPR_U32(ctx, 31, 0x1E43E0u);
    ctx->pc = 0x1E43DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E43D8u;
    // 0x1e43dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E43D8u, 0x1E43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E43E0u;
label_1e43e0:
    // 0x1e43e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E43E0u;
    {
        const bool branch_taken_0x1e43e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E43E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E43E0u;
        // 0x1e43e4: 0xae020854  sw          $v0, 0x854($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e43e0) {
            ctx->pc = 0x1E4418u;
            goto label_1e4418;
        }
    }
    ctx->pc = 0x1E43E8u;
    // 0x1e43e8: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E43E8u;
    SET_GPR_U32(ctx, 31, 0x1E43F0u);
    ctx->pc = 0x1E43ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E43E8u;
    // 0x1e43ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E43E8u, 0x1E43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E43F0u;
label_1e43f0:
    // 0x1e43f0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e43f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e43f4: 0x3c035800  lui         $v1, 0x5800
    ctx->pc = 0x1e43f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22528 << 16));
    // 0x1e43f8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e43f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e43fc: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x1e43fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x1e4400: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e4400u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e4404: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e4404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4408: 0xae04082c  sw          $a0, 0x82C($s0)
    ctx->pc = 0x1e4408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 4));
    // 0x1e440c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e440cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4410: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E4410u;
    SET_GPR_U32(ctx, 31, 0x1E4418u);
    ctx->pc = 0x1E4414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4410u;
    // 0x1e4414: 0xae050828  sw          $a1, 0x828($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E4410u, 0x1E4418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4418u;
label_1e4418:
    // 0x1e4418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e441c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E441Cu;
    SET_GPR_U32(ctx, 31, 0x1E4424u);
    ctx->pc = 0x1E4420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E441Cu;
    // 0x1e4420: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E441Cu, 0x1E4424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4424u;
label_1e4424:
    // 0x1e4424: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4424u;
    {
        const bool branch_taken_0x1e4424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4424u;
        // 0x1e4428: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4424) {
            ctx->pc = 0x1E4438u;
            goto label_1e4438;
        }
    }
    ctx->pc = 0x1E442Cu;
    // 0x1e442c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e442cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4430: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1E4430u;
    SET_GPR_U32(ctx, 31, 0x1E4438u);
    ctx->pc = 0x1E4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4430u;
    // 0x1e4434: 0x24a530f8  addiu       $a1, $a1, 0x30F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E4430u, 0x1E4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4438u;
label_1e4438:
    // 0x1e4438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e443c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E443Cu;
    SET_GPR_U32(ctx, 31, 0x1E4444u);
    ctx->pc = 0x1E4440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E443Cu;
    // 0x1e4440: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E443Cu, 0x1E4444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4444u;
label_1e4444:
    // 0x1e4444: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4444u;
    {
        const bool branch_taken_0x1e4444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4444u;
        // 0x1e4448: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4444) {
            ctx->pc = 0x1E4464u;
            goto label_1e4464;
        }
    }
    ctx->pc = 0x1E444Cu;
    // 0x1e444c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e444cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4450: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e4450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e4454: 0x24a53120  addiu       $a1, $a1, 0x3120
    ctx->pc = 0x1e4454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12576));
    // 0x1e4458: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4458u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e445c: 0x8077f84  j           func_1DFE10
    ctx->pc = 0x1E445Cu;
    ctx->pc = 0x1E4460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E445Cu;
    // 0x1e4460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    sub_001DFE10_0x1dfe10(rdram, ctx, runtime); return;
    ctx->pc = 0x1E4464u;
label_1e4464:
    // 0x1e4464: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4464u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4468: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4468u;
        // 0x1e446c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4470u;
}
