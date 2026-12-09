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

// Function: sub_0010A8B0
// Address: 0x10a8b0 - 0x10a998
void sub_0010A8B0_0x10a8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A8B0_0x10a8b0");
#endif

    switch (ctx->pc) {
        case 0x10a8d8u: goto label_10a8d8;
        case 0x10a8e8u: goto label_10a8e8;
        case 0x10a908u: goto label_10a908;
        case 0x10a950u: goto label_10a950;
        case 0x10a960u: goto label_10a960;
        default: break;
    }

    ctx->pc = 0x10a8b0u;

    // 0x10a8b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10a8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10a8b4: 0x8f8f8288  lw          $t7, -0x7D78($gp)
    ctx->pc = 0x10a8b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935176)));
    // 0x10a8b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a8bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10a8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10a8c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10a8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10a8c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a8c8: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x10A8C8u;
    {
        const bool branch_taken_0x10a8c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8C8u;
        // 0x10a8cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a8c8) {
            ctx->pc = 0x10A90Cu;
            goto label_10a90c;
        }
    }
    ctx->pc = 0x10A8D0u;
    // 0x10a8d0: 0xc042a06  jal         func_10A818
    ctx->pc = 0x10A8D0u;
    SET_GPR_U32(ctx, 31, 0x10A8D8u);
    ctx->pc = 0x10A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A818u, 0x10A8D0u, 0x10A8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A8D8u;
label_10a8d8:
    // 0x10a8d8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x10A8D8u;
    {
        const bool branch_taken_0x10a8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8D8u;
        // 0x10a8dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a8d8) {
            ctx->pc = 0x10A90Cu;
            goto label_10a90c;
        }
    }
    ctx->pc = 0x10A8E0u;
    // 0x10a8e0: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x10A8E0u;
    SET_GPR_U32(ctx, 31, 0x10A8E8u);
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x10A8E0u, 0x10A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A8E8u;
label_10a8e8:
    // 0x10a8e8: 0x8c440140  lw          $a0, 0x140($v0)
    ctx->pc = 0x10a8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 320)));
    // 0x10a8ec: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10A8ECu;
    {
        const bool branch_taken_0x10a8ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8ECu;
        // 0x10a8f0: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a8ec) {
            ctx->pc = 0x10A908u;
            goto label_10a908;
        }
    }
    ctx->pc = 0x10A8F4u;
    // 0x10a8f4: 0x8c4e0030  lw          $t6, 0x30($v0)
    ctx->pc = 0x10a8f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x10a8f8: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10A8F8u;
    {
        const bool branch_taken_0x10a8f8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x10A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A8F8u;
        // 0x10a8fc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a8f8) {
            ctx->pc = 0x10A90Cu;
            goto label_10a90c;
        }
    }
    ctx->pc = 0x10A900u;
    // 0x10a900: 0xc05c902  jal         func_172408
    ctx->pc = 0x10A900u;
    SET_GPR_U32(ctx, 31, 0x10A908u);
    ctx->pc = 0x172408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172408u, 0x10A900u, 0x10A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A908u;
label_10a908:
    // 0x10a908: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x10a908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10a90c:
    // 0x10a90c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10a90cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a910: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a914: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10a914u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10a918: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10a918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a91c: 0x3e00008  jr          $ra
    ctx->pc = 0x10A91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A91Cu;
        // 0x10a920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A924u;
    // 0x10a924: 0x0  nop
    ctx->pc = 0x10a924u;
    // NOP
    // 0x10a928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10a928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10a92c: 0x8f8f8288  lw          $t7, -0x7D78($gp)
    ctx->pc = 0x10a92cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935176)));
    // 0x10a930: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a934: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10a934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10a938: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10a938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10a93c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10a93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a940: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x10A940u;
    {
        const bool branch_taken_0x10a940 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A940u;
        // 0x10a944: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a940) {
            ctx->pc = 0x10A97Cu;
            goto label_10a97c;
        }
    }
    ctx->pc = 0x10A948u;
    // 0x10a948: 0xc042a06  jal         func_10A818
    ctx->pc = 0x10A948u;
    SET_GPR_U32(ctx, 31, 0x10A950u);
    ctx->pc = 0x10A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A818u, 0x10A948u, 0x10A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A950u;
label_10a950:
    // 0x10a950: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10A950u;
    {
        const bool branch_taken_0x10a950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A950u;
        // 0x10a954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a950) {
            ctx->pc = 0x10A97Cu;
            goto label_10a97c;
        }
    }
    ctx->pc = 0x10A958u;
    // 0x10a958: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x10A958u;
    SET_GPR_U32(ctx, 31, 0x10A960u);
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x10A958u, 0x10A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A960u;
label_10a960:
    // 0x10a960: 0xa040015a  sb          $zero, 0x15A($v0)
    ctx->pc = 0x10a960u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 346), (uint8_t)GPR_U32(ctx, 0));
    // 0x10a964: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x10a964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10a968: 0x8c4e0030  lw          $t6, 0x30($v0)
    ctx->pc = 0x10a968u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x10a96c: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10A96Cu;
    {
        const bool branch_taken_0x10a96c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x10A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A96Cu;
        // 0x10a970: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a96c) {
            ctx->pc = 0x10A97Cu;
            goto label_10a97c;
        }
    }
    ctx->pc = 0x10A974u;
    // 0x10a974: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x10a974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x10a978: 0xac4f0030  sw          $t7, 0x30($v0)
    ctx->pc = 0x10a978u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 15));
label_10a97c:
    // 0x10a97c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10a97cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a980: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a980u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a984: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10a984u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10a988: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10a988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a98c: 0x3e00008  jr          $ra
    ctx->pc = 0x10A98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A98Cu;
        // 0x10a990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A994u;
    // 0x10a994: 0x0  nop
    ctx->pc = 0x10a994u;
    // NOP
    ctx->pc = 0x10a998u;
}
