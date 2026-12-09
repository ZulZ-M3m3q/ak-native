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

// Function: sub_0010C718
// Address: 0x10c718 - 0x10c898
void sub_0010C718_0x10c718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C718_0x10c718");
#endif

    switch (ctx->pc) {
        case 0x10c74cu: goto label_10c74c;
        case 0x10c798u: goto label_10c798;
        case 0x10c7acu: goto label_10c7ac;
        case 0x10c7c0u: goto label_10c7c0;
        case 0x10c7d8u: goto label_10c7d8;
        case 0x10c7ecu: goto label_10c7ec;
        case 0x10c7fcu: goto label_10c7fc;
        case 0x10c80cu: goto label_10c80c;
        case 0x10c818u: goto label_10c818;
        case 0x10c824u: goto label_10c824;
        case 0x10c82cu: goto label_10c82c;
        case 0x10c838u: goto label_10c838;
        case 0x10c884u: goto label_10c884;
        case 0x10c88cu: goto label_10c88c;
        default: break;
    }

    ctx->pc = 0x10c718u;

    // 0x10c718: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x10c718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x10c71c: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x10c71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x10c720: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x10c720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x10c724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10c724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c728: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x10c728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x10c72c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10c72cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c730: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x10c730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
    // 0x10c734: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x10c734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c738: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x10c738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x10c73c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10c73cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10c740: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x10c740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10c744: 0xc059b40  jal         func_166D00
    ctx->pc = 0x10C744u;
    SET_GPR_U32(ctx, 31, 0x10C74Cu);
    ctx->pc = 0x10C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C744u;
    // 0x10c748: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x10C744u, 0x10C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C74Cu;
label_10c74c:
    // 0x10c74c: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x10C74Cu;
    {
        const bool branch_taken_0x10c74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C74Cu;
        // 0x10c750: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c74c) {
            ctx->pc = 0x10C864u;
            goto label_10c864;
        }
    }
    ctx->pc = 0x10C754u;
    // 0x10c754: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10c754u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10c758: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x10c758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
    // 0x10c75c: 0x25efca20  addiu       $t7, $t7, -0x35E0
    ctx->pc = 0x10c75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953504));
    // 0x10c760: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x10c760u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
    // 0x10c764: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x10c764u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x10c768: 0x25cecd20  addiu       $t6, $t6, -0x32E0
    ctx->pc = 0x10c768u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294954272));
    // 0x10c76c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10c76cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10c770: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x10c770u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x10c774: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x10c774u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x10c778: 0x24a59ec0  addiu       $a1, $a1, -0x6140
    ctx->pc = 0x10c778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942400));
    // 0x10c77c: 0x25efcd70  addiu       $t7, $t7, -0x3290
    ctx->pc = 0x10c77cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294954352));
    // 0x10c780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c784: 0xac4f0028  sw          $t7, 0x28($v0)
    ctx->pc = 0x10c784u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 15));
    // 0x10c788: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x10c788u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x10c78c: 0x25ef4ea0  addiu       $t7, $t7, 0x4EA0
    ctx->pc = 0x10c78cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20128));
    // 0x10c790: 0xc080998  jal         func_202660
    ctx->pc = 0x10C790u;
    SET_GPR_U32(ctx, 31, 0x10C798u);
    ctx->pc = 0x10C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C790u;
    // 0x10c794: 0xac4f0018  sw          $t7, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x10C790u, 0x10C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C798u;
label_10c798:
    // 0x10c798: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x10C798u;
    {
        const bool branch_taken_0x10c798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C798u;
        // 0x10c79c: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c798) {
            ctx->pc = 0x10C88Cu;
            goto label_10c88c;
        }
    }
    ctx->pc = 0x10C7A0u;
    // 0x10c7a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7a4: 0xc080998  jal         func_202660
    ctx->pc = 0x10C7A4u;
    SET_GPR_U32(ctx, 31, 0x10C7ACu);
    ctx->pc = 0x10C7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C7A4u;
    // 0x10c7a8: 0x24a59ec8  addiu       $a1, $a1, -0x6138 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x10C7A4u, 0x10C7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C7ACu;
label_10c7ac:
    // 0x10c7ac: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x10C7ACu;
    {
        const bool branch_taken_0x10c7ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C7ACu;
        // 0x10c7b0: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c7ac) {
            ctx->pc = 0x10C88Cu;
            goto label_10c88c;
        }
    }
    ctx->pc = 0x10C7B4u;
    // 0x10c7b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7b8: 0xc080998  jal         func_202660
    ctx->pc = 0x10C7B8u;
    SET_GPR_U32(ctx, 31, 0x10C7C0u);
    ctx->pc = 0x10C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C7B8u;
    // 0x10c7bc: 0x24a59ed0  addiu       $a1, $a1, -0x6130 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x10C7B8u, 0x10C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C7C0u;
label_10c7c0:
    // 0x10c7c0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x10C7C0u;
    {
        const bool branch_taken_0x10c7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C7C0u;
        // 0x10c7c4: 0x3c130038  lui         $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c7c0) {
            ctx->pc = 0x10C80Cu;
            goto label_10c80c;
        }
    }
    ctx->pc = 0x10C7C8u;
    // 0x10c7c8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10c7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10c7cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10c7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7d0: 0xc080998  jal         func_202660
    ctx->pc = 0x10C7D0u;
    SET_GPR_U32(ctx, 31, 0x10C7D8u);
    ctx->pc = 0x10C7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C7D0u;
    // 0x10c7d4: 0x24a59ee0  addiu       $a1, $a1, -0x6120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x10C7D0u, 0x10C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C7D8u;
label_10c7d8:
    // 0x10c7d8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10C7D8u;
    {
        const bool branch_taken_0x10c7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C7D8u;
        // 0x10c7dc: 0x3c130038  lui         $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c7d8) {
            ctx->pc = 0x10C80Cu;
            goto label_10c80c;
        }
    }
    ctx->pc = 0x10C7E0u;
    // 0x10c7e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x10c7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7e4: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10C7E4u;
    SET_GPR_U32(ctx, 31, 0x10C7ECu);
    ctx->pc = 0x10C7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C7E4u;
    // 0x10c7e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10C7E4u, 0x10C7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C7ECu;
label_10c7ec:
    // 0x10c7ec: 0x3c130038  lui         $s3, 0x38
    ctx->pc = 0x10c7ecu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
    // 0x10c7f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10c7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c7f4: 0xc08097e  jal         func_2025F8
    ctx->pc = 0x10C7F4u;
    SET_GPR_U32(ctx, 31, 0x10C7FCu);
    ctx->pc = 0x10C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C7F4u;
    // 0x10c7f8: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2025F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2025F8u, 0x10C7F4u, 0x10C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C7FCu;
label_10c7fc:
    // 0x10c7fc: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x10c7fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c800: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10c800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c804: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10C804u;
    SET_GPR_U32(ctx, 31, 0x10C80Cu);
    ctx->pc = 0x10C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C804u;
    // 0x10c808: 0x26659ed8  addiu       $a1, $s3, -0x6128 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10C804u, 0x10C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C80Cu;
label_10c80c:
    // 0x10c80c: 0x26659ed8  addiu       $a1, $s3, -0x6128
    ctx->pc = 0x10c80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942424));
    // 0x10c810: 0xc080998  jal         func_202660
    ctx->pc = 0x10C810u;
    SET_GPR_U32(ctx, 31, 0x10C818u);
    ctx->pc = 0x10C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C810u;
    // 0x10c814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202660u, 0x10C810u, 0x10C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C818u;
label_10c818:
    // 0x10c818: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x10C818u;
    {
        const bool branch_taken_0x10c818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C818u;
        // 0x10c81c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c818) {
            ctx->pc = 0x10C884u;
            goto label_10c884;
        }
    }
    ctx->pc = 0x10C820u;
    // 0x10c820: 0xa20f0158  sb          $t7, 0x158($s0)
    ctx->pc = 0x10c820u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 344), (uint8_t)GPR_U32(ctx, 15));
label_10c824:
    // 0x10c824: 0xc0500da  jal         func_140368
    ctx->pc = 0x10C824u;
    SET_GPR_U32(ctx, 31, 0x10C82Cu);
    ctx->pc = 0x10C828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C824u;
    // 0x10c828: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x10C824u, 0x10C82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C82Cu;
label_10c82c:
    // 0x10c82c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10c82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c830: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10C830u;
    SET_GPR_U32(ctx, 31, 0x10C838u);
    ctx->pc = 0x10C834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C830u;
    // 0x10c834: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10C830u, 0x10C838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C838u;
label_10c838:
    // 0x10c838: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x10c838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10c83c: 0xae120144  sw          $s2, 0x144($s0)
    ctx->pc = 0x10c83cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 18));
    // 0x10c840: 0xae0f0140  sw          $t7, 0x140($s0)
    ctx->pc = 0x10c840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 15));
    // 0x10c844: 0xae00013c  sw          $zero, 0x13C($s0)
    ctx->pc = 0x10c844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 0));
    // 0x10c848: 0xae000148  sw          $zero, 0x148($s0)
    ctx->pc = 0x10c848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 0));
    // 0x10c84c: 0xa200014c  sb          $zero, 0x14C($s0)
    ctx->pc = 0x10c84cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 332), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c850: 0xa200014d  sb          $zero, 0x14D($s0)
    ctx->pc = 0x10c850u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 333), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c854: 0xa200014e  sb          $zero, 0x14E($s0)
    ctx->pc = 0x10c854u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 334), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c858: 0xa200014f  sb          $zero, 0x14F($s0)
    ctx->pc = 0x10c858u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 335), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c85c: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x10c85cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x10c860: 0xae000154  sw          $zero, 0x154($s0)
    ctx->pc = 0x10c860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 0));
label_10c864:
    // 0x10c864: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10c864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c868: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x10c868u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x10c86c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x10c86cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10c870: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x10c870u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10c874: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x10c874u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x10c878: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x10c878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10c87c: 0x3e00008  jr          $ra
    ctx->pc = 0x10C87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C87Cu;
        // 0x10c880: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C884u;
label_10c884:
    // 0x10c884: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x10C884u;
    {
        const bool branch_taken_0x10c884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C884u;
        // 0x10c888: 0xa2000158  sb          $zero, 0x158($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 344), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c884) {
            ctx->pc = 0x10C824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c824;
        }
    }
    ctx->pc = 0x10C88Cu;
label_10c88c:
    // 0x10c88c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x10C88Cu;
    {
        const bool branch_taken_0x10c88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C88Cu;
        // 0x10c890: 0x3c130038  lui         $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c88c) {
            ctx->pc = 0x10C80Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c80c;
        }
    }
    ctx->pc = 0x10C894u;
    // 0x10c894: 0x0  nop
    ctx->pc = 0x10c894u;
    // NOP
    ctx->pc = 0x10c898u;
}
