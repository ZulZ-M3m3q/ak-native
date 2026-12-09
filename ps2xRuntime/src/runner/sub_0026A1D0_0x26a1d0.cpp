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

// Function: sub_0026A1D0
// Address: 0x26a1d0 - 0x26a280
void sub_0026A1D0_0x26a1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A1D0_0x26a1d0");
#endif

    switch (ctx->pc) {
        case 0x26a210u: goto label_26a210;
        case 0x26a224u: goto label_26a224;
        case 0x26a238u: goto label_26a238;
        case 0x26a24cu: goto label_26a24c;
        case 0x26a264u: goto label_26a264;
        case 0x26a278u: goto label_26a278;
        default: break;
    }

    ctx->pc = 0x26a1d0u;

    // 0x26a1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a1d4: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26a1d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26a1d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26a1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26a1dc: 0x25cea3cc  addiu       $t6, $t6, -0x5C34
    ctx->pc = 0x26a1dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943692));
    // 0x26a1e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a1e4: 0x25cd0028  addiu       $t5, $t6, 0x28
    ctx->pc = 0x26a1e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
    // 0x26a1e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26a1e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26a1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26a1f0: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x26a1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
    // 0x26a1f4: 0x25cc0014  addiu       $t4, $t6, 0x14
    ctx->pc = 0x26a1f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x26a1f8: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x26a1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x26a1fc: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26a1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A3C0u));
    // 0x26a200: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26a200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26a204: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x26a204u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x26a208: 0xc098682  jal         func_261A08
    ctx->pc = 0x26A208u;
    SET_GPR_U32(ctx, 31, 0x26A210u);
    ctx->pc = 0x26A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A208u;
    // 0x26a20c: 0xae2c0008  sw          $t4, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x26A208u, 0x26A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A210u;
label_26a210:
    // 0x26a210: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a218: 0x24a5a308  addiu       $a1, $a1, -0x5CF8
    ctx->pc = 0x26a218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943496));
    // 0x26a21c: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26A21Cu;
    SET_GPR_U32(ctx, 31, 0x26A224u);
    ctx->pc = 0x26A220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A21Cu;
    // 0x26a220: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26A21Cu, 0x26A224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A224u;
label_26a224:
    // 0x26a224: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a224u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a228: 0x262400a0  addiu       $a0, $s1, 0xA0
    ctx->pc = 0x26a228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x26a22c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a22cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a230: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26A230u;
    SET_GPR_U32(ctx, 31, 0x26A238u);
    ctx->pc = 0x26A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A230u;
    // 0x26a234: 0xae2f0098  sw          $t7, 0x98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26A230u, 0x26A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A238u;
label_26a238:
    // 0x26a238: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a238u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a23c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26a23cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a240: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26a240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a244: 0x3e00008  jr          $ra
    ctx->pc = 0x26A244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A244u;
        // 0x26a248: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A24Cu;
label_26a24c:
    // 0x26a24c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26a24cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26a250: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a254: 0x24a5a308  addiu       $a1, $a1, -0x5CF8
    ctx->pc = 0x26a254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943496));
    // 0x26a258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a25c: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26A25Cu;
    SET_GPR_U32(ctx, 31, 0x26A264u);
    ctx->pc = 0x26A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A25Cu;
    // 0x26a260: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26A25Cu, 0x26A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A264u;
label_26a264:
    // 0x26a264: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26a264u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26a268: 0x262400a0  addiu       $a0, $s1, 0xA0
    ctx->pc = 0x26a268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
    // 0x26a26c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26a26cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26a270: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26A270u;
    SET_GPR_U32(ctx, 31, 0x26A278u);
    ctx->pc = 0x26A274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A270u;
    // 0x26a274: 0xae2f0098  sw          $t7, 0x98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26A270u, 0x26A278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A278u;
label_26a278:
    // 0x26a278: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26A278u;
    SET_GPR_U32(ctx, 31, 0x26A280u);
    ctx->pc = 0x26A27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A278u;
    // 0x26a27c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26A278u, 0x26A280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A280u;
}
