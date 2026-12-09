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

// Function: sub_0012F488
// Address: 0x12f488 - 0x12f5d8
void sub_0012F488_0x12f488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F488_0x12f488");
#endif

    switch (ctx->pc) {
        case 0x12f490u: goto label_12f490;
        case 0x12f4c0u: goto label_12f4c0;
        case 0x12f4d0u: goto label_12f4d0;
        case 0x12f4fcu: goto label_12f4fc;
        case 0x12f50cu: goto label_12f50c;
        case 0x12f51cu: goto label_12f51c;
        case 0x12f52cu: goto label_12f52c;
        case 0x12f53cu: goto label_12f53c;
        case 0x12f54cu: goto label_12f54c;
        case 0x12f55cu: goto label_12f55c;
        case 0x12f56cu: goto label_12f56c;
        case 0x12f57cu: goto label_12f57c;
        case 0x12f58cu: goto label_12f58c;
        case 0x12f59cu: goto label_12f59c;
        case 0x12f5acu: goto label_12f5ac;
        default: break;
    }

    ctx->pc = 0x12f488u;

    // 0x12f488: 0x3e00008  jr          $ra
    ctx->pc = 0x12F488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F490u;
label_12f490:
    // 0x12f490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12f490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12f494: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12f494u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12f498: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12f498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12f49c: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12f49cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12f4a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12f4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12f4a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12f4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12f4a8: 0x25d0a0f0  addiu       $s0, $t6, -0x5F10
    ctx->pc = 0x12f4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942960));
    // 0x12f4ac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12f4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12f4b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12f4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f4b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12f4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12f4b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12f4b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f4bc: 0x25f33190  addiu       $s3, $t7, 0x3190
    ctx->pc = 0x12f4bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12688));
label_12f4c0:
    // 0x12f4c0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12f4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12f4c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f4c8: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12F4C8u;
    SET_GPR_U32(ctx, 31, 0x12F4D0u);
    ctx->pc = 0x12F4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F4C8u;
    // 0x12f4cc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12F4C8u, 0x12F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F4D0u;
label_12f4d0:
    // 0x12f4d0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12f4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12f4d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12f4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12f4d8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12f4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12f4dc: 0x2e2e0009  sltiu       $t6, $s1, 0x9
    ctx->pc = 0x12f4dcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x12f4e0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12f4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12f4e4: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12F4E4u;
    {
        const bool branch_taken_0x12f4e4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F4E4u;
        // 0x12f4e8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f4e4) {
            ctx->pc = 0x12F4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f4c0;
        }
    }
    ctx->pc = 0x12F4ECu;
    // 0x12f4ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f4f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f4f4: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12F4F4u;
    SET_GPR_U32(ctx, 31, 0x12F4FCu);
    ctx->pc = 0x12F4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F4F4u;
    // 0x12f4f8: 0x24a5f400  addiu       $a1, $a1, -0xC00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12F4F4u, 0x12F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F4FCu;
label_12f4fc:
    // 0x12f4fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f504: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12F504u;
    SET_GPR_U32(ctx, 31, 0x12F50Cu);
    ctx->pc = 0x12F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F504u;
    // 0x12f508: 0x24a5f408  addiu       $a1, $a1, -0xBF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12F504u, 0x12F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F50Cu;
label_12f50c:
    // 0x12f50c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f50cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f510: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f514: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12F514u;
    SET_GPR_U32(ctx, 31, 0x12F51Cu);
    ctx->pc = 0x12F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F514u;
    // 0x12f518: 0x24a5f410  addiu       $a1, $a1, -0xBF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12F514u, 0x12F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F51Cu;
label_12f51c:
    // 0x12f51c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f520: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f524: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12F524u;
    SET_GPR_U32(ctx, 31, 0x12F52Cu);
    ctx->pc = 0x12F528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F524u;
    // 0x12f528: 0x24a5f450  addiu       $a1, $a1, -0xBB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12F524u, 0x12F52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F52Cu;
label_12f52c:
    // 0x12f52c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f52cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f534: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12F534u;
    SET_GPR_U32(ctx, 31, 0x12F53Cu);
    ctx->pc = 0x12F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F534u;
    // 0x12f538: 0x24a5f428  addiu       $a1, $a1, -0xBD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12F534u, 0x12F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F53Cu;
label_12f53c:
    // 0x12f53c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f53cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f540: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f544: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12F544u;
    SET_GPR_U32(ctx, 31, 0x12F54Cu);
    ctx->pc = 0x12F548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F544u;
    // 0x12f548: 0x24a5f480  addiu       $a1, $a1, -0xB80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12F544u, 0x12F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F54Cu;
label_12f54c:
    // 0x12f54c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f54cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f550: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f554: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12F554u;
    SET_GPR_U32(ctx, 31, 0x12F55Cu);
    ctx->pc = 0x12F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F554u;
    // 0x12f558: 0x24a5f488  addiu       $a1, $a1, -0xB78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12F554u, 0x12F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F55Cu;
label_12f55c:
    // 0x12f55c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f55cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f560: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f564: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12F564u;
    SET_GPR_U32(ctx, 31, 0x12F56Cu);
    ctx->pc = 0x12F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F564u;
    // 0x12f568: 0x24a5f430  addiu       $a1, $a1, -0xBD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12F564u, 0x12F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F56Cu;
label_12f56c:
    // 0x12f56c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f570: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f574: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12F574u;
    SET_GPR_U32(ctx, 31, 0x12F57Cu);
    ctx->pc = 0x12F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F574u;
    // 0x12f578: 0x24a5f438  addiu       $a1, $a1, -0xBC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12F574u, 0x12F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F57Cu;
label_12f57c:
    // 0x12f57c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f584: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12F584u;
    SET_GPR_U32(ctx, 31, 0x12F58Cu);
    ctx->pc = 0x12F588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F584u;
    // 0x12f588: 0x24a5f440  addiu       $a1, $a1, -0xBC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12F584u, 0x12F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F58Cu;
label_12f58c:
    // 0x12f58c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12f58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12f590: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f594: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12F594u;
    SET_GPR_U32(ctx, 31, 0x12F59Cu);
    ctx->pc = 0x12F598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F594u;
    // 0x12f598: 0x24a5f448  addiu       $a1, $a1, -0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12F594u, 0x12F59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F59Cu;
label_12f59c:
    // 0x12f59c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12f59cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12f5a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f5a4: 0xc05c996  jal         func_172658
    ctx->pc = 0x12F5A4u;
    SET_GPR_U32(ctx, 31, 0x12F5ACu);
    ctx->pc = 0x12F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F5A4u;
    // 0x12f5a8: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12F5A4u, 0x12F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F5ACu;
label_12f5ac:
    // 0x12f5ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12f5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f5b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12f5b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f5b4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12f5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12f5b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12f5b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f5bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12f5bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f5c0: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x12f5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x12f5c4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12f5c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f5c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12f5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f5cc: 0x805c9aa  j           func_1726A8
    ctx->pc = 0x12F5CCu;
    ctx->pc = 0x12F5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F5CCu;
    // 0x12f5d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    sub_001726A8_0x1726a8(rdram, ctx, runtime); return;
    ctx->pc = 0x12F5D4u;
    // 0x12f5d4: 0x0  nop
    ctx->pc = 0x12f5d4u;
    // NOP
    ctx->pc = 0x12f5d8u;
}
