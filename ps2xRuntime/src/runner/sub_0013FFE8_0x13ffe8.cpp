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

// Function: sub_0013FFE8
// Address: 0x13ffe8 - 0x1400b8
void sub_0013FFE8_0x13ffe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FFE8_0x13ffe8");
#endif

    switch (ctx->pc) {
        case 0x140034u: goto label_140034;
        case 0x140058u: goto label_140058;
        default: break;
    }

    ctx->pc = 0x13ffe8u;

    // 0x13ffe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13ffe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13ffec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ffecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13fff0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13fff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13fff4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13fff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13fff8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13fff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fffc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13fffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x140000: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x140000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140004: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x140004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x140008: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x140008u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14000c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x14000cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x140010: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x140010u;
    {
        const bool branch_taken_0x140010 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140010u;
        // 0x140014: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140010) {
            ctx->pc = 0x140098u;
            goto label_140098;
        }
    }
    ctx->pc = 0x140018u;
    // 0x140018: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x140018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x14001c: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x14001cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x140020: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x140020u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x140024: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x140024u;
    {
        const bool branch_taken_0x140024 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140024u;
        // 0x140028: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140024) {
            ctx->pc = 0x14009Cu;
            goto label_14009c;
        }
    }
    ctx->pc = 0x14002Cu;
    // 0x14002c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x14002Cu;
    SET_GPR_U32(ctx, 31, 0x140034u);
    ctx->pc = 0x140030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14002Cu;
    // 0x140030: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x14002Cu, 0x140034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140034u;
label_140034:
    // 0x140034: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x140034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x140038: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x140038u;
    {
        const bool branch_taken_0x140038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140038u;
        // 0x14003c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140038) {
            ctx->pc = 0x140098u;
            goto label_140098;
        }
    }
    ctx->pc = 0x140040u;
    // 0x140040: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x140040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x140044: 0x24100050  addiu       $s0, $zero, 0x50
    ctx->pc = 0x140044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x140048: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x140048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x14004c: 0x1f07818  mult        $t7, $t7, $s0
    ctx->pc = 0x14004cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x140050: 0xc0805d4  jal         func_201750
    ctx->pc = 0x140050u;
    SET_GPR_U32(ctx, 31, 0x140058u);
    ctx->pc = 0x140054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140050u;
    // 0x140054: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x140050u, 0x140058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140058u;
label_140058:
    // 0x140058: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x140058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x14005c: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x14005cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x140060: 0x1f07818  mult        $t7, $t7, $s0
    ctx->pc = 0x140060u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x140064: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x140064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x140068: 0xadf30040  sw          $s3, 0x40($t7)
    ctx->pc = 0x140068u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 64), GPR_U32(ctx, 19));
    // 0x14006c: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x14006cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x140070: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x140070u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x140074: 0x264f0001  addiu       $t7, $s2, 0x1
    ctx->pc = 0x140074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x140078: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x140078u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14007c: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14007Cu;
    {
        const bool branch_taken_0x14007c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x14007c) {
            ctx->pc = 0x140080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14007Cu;
            // 0x140080: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x140084u;
            goto label_140084;
        }
    }
    ctx->pc = 0x140084u;
label_140084:
    // 0x140084: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x140084u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x140088: 0x6810  mfhi        $t5
    ctx->pc = 0x140088u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x14008c: 0xae2d0014  sw          $t5, 0x14($s1)
    ctx->pc = 0x14008cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 13));
    // 0x140090: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x140090u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x140094: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x140094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_140098:
    // 0x140098: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x140098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14009c:
    // 0x14009c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14009cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1400a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1400a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1400a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1400a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1400a8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1400a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1400ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1400acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1400b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1400B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1400B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1400B0u;
        // 0x1400b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1400B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1400B8u;
}
