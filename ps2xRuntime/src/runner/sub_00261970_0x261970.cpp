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

// Function: sub_00261970
// Address: 0x261970 - 0x261a08
void sub_00261970_0x261970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261970_0x261970");
#endif

    switch (ctx->pc) {
        case 0x261994u: goto label_261994;
        case 0x2619c0u: goto label_2619c0;
        case 0x2619d4u: goto label_2619d4;
        case 0x261a00u: goto label_261a00;
        default: break;
    }

    ctx->pc = 0x261970u;

    // 0x261970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x261970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x261974: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261974u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261978: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x261978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26197c: 0x25efa4c8  addiu       $t7, $t7, -0x5B38
    ctx->pc = 0x26197cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943944));
    // 0x261980: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x261980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261984: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x261984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x261988: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x261988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26198c: 0xc098710  jal         func_261C40
    ctx->pc = 0x26198Cu;
    SET_GPR_U32(ctx, 31, 0x261994u);
    ctx->pc = 0x261990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26198Cu;
    // 0x261990: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x26198Cu, 0x261994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261994u;
label_261994:
    // 0x261994: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x261994u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x261998: 0xa2200085  sb          $zero, 0x85($s1)
    ctx->pc = 0x261998u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x26199c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26199cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x2619a0: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x2619a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x2619a4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2619a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2619a8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x2619a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x2619ac: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2619acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x2619b0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2619b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2619b4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x2619b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x2619b8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x2619B8u;
    SET_GPR_U32(ctx, 31, 0x2619C0u);
    ctx->pc = 0x2619BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619B8u;
    // 0x2619bc: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x2619B8u, 0x2619C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2619C0u;
label_2619c0:
    // 0x2619c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2619c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2619c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2619c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2619c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2619c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2619cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2619CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2619D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2619CCu;
        // 0x2619d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2619CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2619D4u;
label_2619d4:
    // 0x2619d4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2619d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2619d8: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x2619d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x2619dc: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x2619dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x2619e0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2619e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x2619e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2619e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2619e8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2619e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x2619ec: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2619ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2619f0: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x2619f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x2619f4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x2619f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x2619f8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x2619F8u;
    SET_GPR_U32(ctx, 31, 0x261A00u);
    ctx->pc = 0x2619FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2619F8u;
    // 0x2619fc: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x2619F8u, 0x261A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A00u;
label_261a00:
    // 0x261a00: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x261A00u;
    SET_GPR_U32(ctx, 31, 0x261A08u);
    ctx->pc = 0x261A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261A00u;
    // 0x261a04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x261A00u, 0x261A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261A08u;
}
