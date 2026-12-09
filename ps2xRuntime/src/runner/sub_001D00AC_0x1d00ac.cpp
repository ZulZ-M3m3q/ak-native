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

// Function: sub_001D00AC
// Address: 0x1d00ac - 0x1d019c
void sub_001D00AC_0x1d00ac(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D00AC_0x1d00ac");
#endif

    switch (ctx->pc) {
        case 0x1d00d0u: goto label_1d00d0;
        case 0x1d016cu: goto label_1d016c;
        case 0x1d017cu: goto label_1d017c;
        default: break;
    }

    ctx->pc = 0x1d00acu;

    // 0x1d00ac: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d00acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d00b0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1d00b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1d00b4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1d00b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1d00b8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d00b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d00bc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d00bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d00c0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d00c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d00c4: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d00c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d00c8: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D00C8u;
    SET_GPR_U32(ctx, 31, 0x1D00D0u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D00C8u, 0x1D00D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00D0u;
label_1d00d0:
    // 0x1d00d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d00d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d00d4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d00d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d00d8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d00d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d00dc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1d00dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d00e0: 0x1af7021  addu        $t6, $t5, $t7
    ctx->pc = 0x1d00e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d00e4: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1d00e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1d00e8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1d00e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d00ec: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d00ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d00f0: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1d00f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1d00f4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d00f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d00f8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d00f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d00fc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d00fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d0100: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1d0100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1d0104: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D0104u;
    {
        const bool branch_taken_0x1d0104 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0104) {
            ctx->pc = 0x1D016Cu;
            goto label_1d016c;
        }
    }
    ctx->pc = 0x1D010Cu;
    // 0x1d010c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d010cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d0110: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1d0110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1d0114: 0xf7a80  sll         $t7, $t7, 10
    ctx->pc = 0x1d0114u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 10));
    // 0x1d0118: 0x1e0782d  daddu       $t7, $t7, $zero
    ctx->pc = 0x1d0118u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d011c: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x1d011cu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
    // 0x1d0120: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1d0120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d0124: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x1d0124u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d0128: 0xfdcf0008  sd          $t7, 0x8($t6)
    ctx->pc = 0x1d0128u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 15));
    // 0x1d012c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1d012cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d0130: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x1d0130u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d0134: 0xfdcf0000  sd          $t7, 0x0($t6)
    ctx->pc = 0x1d0134u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 15));
    // 0x1d0138: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x1d0138u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d013c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d013cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d0140: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x1d0140u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1d0144: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1d0144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d0148: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x1d0148u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d014c: 0x7012  mflo        $t6
    ctx->pc = 0x1d014cu;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1d0150: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D0150u;
    {
        const bool branch_taken_0x1d0150 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0150) {
            ctx->pc = 0x1D0154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0150u;
            // 0x1d0154: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0158u;
            goto label_1d0158;
        }
    }
    ctx->pc = 0x1D0158u;
label_1d0158:
    // 0x1d0158: 0xadae0010  sw          $t6, 0x10($t5)
    ctx->pc = 0x1d0158u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 14));
    // 0x1d015c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d015cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0160: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0160u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d0164: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0164u;
    {
        const bool branch_taken_0x1d0164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0164) {
            ctx->pc = 0x1D0170u;
            goto label_1d0170;
        }
    }
    ctx->pc = 0x1D016Cu;
label_1d016c:
    // 0x1d016c: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1d016cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1d0170:
    // 0x1d0170: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d0170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d0174: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D0174u;
    SET_GPR_U32(ctx, 31, 0x1D017Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D0174u, 0x1D017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D017Cu;
label_1d017c:
    // 0x1d017c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1d017cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d0180: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d0180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0184: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d0184u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0188: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1d0188u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d018c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1d018cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d0190: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d0190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d0194: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D019Cu;
}
