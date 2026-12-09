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

// Function: sub_0012E418
// Address: 0x12e418 - 0x12e568
void sub_0012E418_0x12e418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E418_0x12e418");
#endif

    switch (ctx->pc) {
        case 0x12e420u: goto label_12e420;
        case 0x12e450u: goto label_12e450;
        case 0x12e460u: goto label_12e460;
        case 0x12e48cu: goto label_12e48c;
        case 0x12e49cu: goto label_12e49c;
        case 0x12e4acu: goto label_12e4ac;
        case 0x12e4bcu: goto label_12e4bc;
        case 0x12e4ccu: goto label_12e4cc;
        case 0x12e4dcu: goto label_12e4dc;
        case 0x12e4ecu: goto label_12e4ec;
        case 0x12e4fcu: goto label_12e4fc;
        case 0x12e50cu: goto label_12e50c;
        case 0x12e51cu: goto label_12e51c;
        case 0x12e52cu: goto label_12e52c;
        case 0x12e53cu: goto label_12e53c;
        default: break;
    }

    ctx->pc = 0x12e418u;

    // 0x12e418: 0x3e00008  jr          $ra
    ctx->pc = 0x12E418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E420u;
label_12e420:
    // 0x12e420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12e420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12e424: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12e424u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12e428: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12e428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12e42c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12e42cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12e430: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12e430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12e434: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12e434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12e438: 0x25d09fc0  addiu       $s0, $t6, -0x6040
    ctx->pc = 0x12e438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942656));
    // 0x12e43c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12e43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12e440: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12e440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e444: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12e444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12e448: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12e448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e44c: 0x25f330f8  addiu       $s3, $t7, 0x30F8
    ctx->pc = 0x12e44cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12536));
label_12e450:
    // 0x12e450: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12e450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12e454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e458: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12E458u;
    SET_GPR_U32(ctx, 31, 0x12E460u);
    ctx->pc = 0x12E45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E458u;
    // 0x12e45c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12E458u, 0x12E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E460u;
label_12e460:
    // 0x12e460: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12e460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12e464: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12e464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12e468: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12e468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12e46c: 0x2e2e0004  sltiu       $t6, $s1, 0x4
    ctx->pc = 0x12e46cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x12e470: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12e470u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12e474: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12E474u;
    {
        const bool branch_taken_0x12e474 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E474u;
        // 0x12e478: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e474) {
            ctx->pc = 0x12E450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e450;
        }
    }
    ctx->pc = 0x12E47Cu;
    // 0x12e47c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e47cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e480: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e484: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12E484u;
    SET_GPR_U32(ctx, 31, 0x12E48Cu);
    ctx->pc = 0x12E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E484u;
    // 0x12e488: 0x24a5e3a0  addiu       $a1, $a1, -0x1C60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12E484u, 0x12E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E48Cu;
label_12e48c:
    // 0x12e48c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e48cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e494: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12E494u;
    SET_GPR_U32(ctx, 31, 0x12E49Cu);
    ctx->pc = 0x12E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E494u;
    // 0x12e498: 0x24a5e3a8  addiu       $a1, $a1, -0x1C58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12E494u, 0x12E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E49Cu;
label_12e49c:
    // 0x12e49c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e49cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e4a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e4a4: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12E4A4u;
    SET_GPR_U32(ctx, 31, 0x12E4ACu);
    ctx->pc = 0x12E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E4A4u;
    // 0x12e4a8: 0x24a5e3b0  addiu       $a1, $a1, -0x1C50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12E4A4u, 0x12E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E4ACu;
label_12e4ac:
    // 0x12e4ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e4b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e4b4: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12E4B4u;
    SET_GPR_U32(ctx, 31, 0x12E4BCu);
    ctx->pc = 0x12E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E4B4u;
    // 0x12e4b8: 0x24a5e3e0  addiu       $a1, $a1, -0x1C20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12E4B4u, 0x12E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E4BCu;
label_12e4bc:
    // 0x12e4bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e4c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e4c4: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12E4C4u;
    SET_GPR_U32(ctx, 31, 0x12E4CCu);
    ctx->pc = 0x12E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E4C4u;
    // 0x12e4c8: 0x24a5e3b8  addiu       $a1, $a1, -0x1C48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12E4C4u, 0x12E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E4CCu;
label_12e4cc:
    // 0x12e4cc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e4d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e4d4: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12E4D4u;
    SET_GPR_U32(ctx, 31, 0x12E4DCu);
    ctx->pc = 0x12E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E4D4u;
    // 0x12e4d8: 0x24a5e410  addiu       $a1, $a1, -0x1BF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12E4D4u, 0x12E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E4DCu;
label_12e4dc:
    // 0x12e4dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e4e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e4e4: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12E4E4u;
    SET_GPR_U32(ctx, 31, 0x12E4ECu);
    ctx->pc = 0x12E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E4E4u;
    // 0x12e4e8: 0x24a5e418  addiu       $a1, $a1, -0x1BE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12E4E4u, 0x12E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E4ECu;
label_12e4ec:
    // 0x12e4ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e4f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e4f4: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12E4F4u;
    SET_GPR_U32(ctx, 31, 0x12E4FCu);
    ctx->pc = 0x12E4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E4F4u;
    // 0x12e4f8: 0x24a5e3c0  addiu       $a1, $a1, -0x1C40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12E4F4u, 0x12E4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E4FCu;
label_12e4fc:
    // 0x12e4fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e504: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12E504u;
    SET_GPR_U32(ctx, 31, 0x12E50Cu);
    ctx->pc = 0x12E508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E504u;
    // 0x12e508: 0x24a5e3c8  addiu       $a1, $a1, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12E504u, 0x12E50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E50Cu;
label_12e50c:
    // 0x12e50c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e50cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e510: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e514: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12E514u;
    SET_GPR_U32(ctx, 31, 0x12E51Cu);
    ctx->pc = 0x12E518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E514u;
    // 0x12e518: 0x24a5e3d0  addiu       $a1, $a1, -0x1C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12E514u, 0x12E51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E51Cu;
label_12e51c:
    // 0x12e51c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e520: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e524: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12E524u;
    SET_GPR_U32(ctx, 31, 0x12E52Cu);
    ctx->pc = 0x12E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E524u;
    // 0x12e528: 0x24a5e3d8  addiu       $a1, $a1, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12E524u, 0x12E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E52Cu;
label_12e52c:
    // 0x12e52c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12e52cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12e530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e534: 0xc05c996  jal         func_172658
    ctx->pc = 0x12E534u;
    SET_GPR_U32(ctx, 31, 0x12E53Cu);
    ctx->pc = 0x12E538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E534u;
    // 0x12e538: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12E534u, 0x12E53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E53Cu;
label_12e53c:
    // 0x12e53c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e540: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12e540u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e544: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12e544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12e548: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12e548u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e54c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12e54cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e550: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x12e550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x12e554: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12e554u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e558: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12e558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e55c: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x12E55Cu;
    ctx->pc = 0x12E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E55Cu;
    // 0x12e560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x12E564u;
    // 0x12e564: 0x0  nop
    ctx->pc = 0x12e564u;
    // NOP
    ctx->pc = 0x12e568u;
}
