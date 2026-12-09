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

// Function: sub_00241438
// Address: 0x241438 - 0x2414a0
void sub_00241438_0x241438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241438_0x241438");
#endif

    switch (ctx->pc) {
        case 0x241438u: goto label_241438;
        case 0x24143cu: goto label_24143c;
        case 0x241440u: goto label_241440;
        case 0x241444u: goto label_241444;
        case 0x241448u: goto label_241448;
        case 0x24144cu: goto label_24144c;
        case 0x241450u: goto label_241450;
        case 0x241454u: goto label_241454;
        case 0x241458u: goto label_241458;
        case 0x24145cu: goto label_24145c;
        case 0x241460u: goto label_241460;
        case 0x241464u: goto label_241464;
        case 0x241468u: goto label_241468;
        case 0x24146cu: goto label_24146c;
        case 0x241470u: goto label_241470;
        case 0x241474u: goto label_241474;
        case 0x241478u: goto label_241478;
        case 0x24147cu: goto label_24147c;
        case 0x241480u: goto label_241480;
        case 0x241484u: goto label_241484;
        case 0x241488u: goto label_241488;
        case 0x24148cu: goto label_24148c;
        case 0x241490u: goto label_241490;
        case 0x241494u: goto label_241494;
        case 0x241498u: goto label_241498;
        case 0x24149cu: goto label_24149c;
        default: break;
    }

    ctx->pc = 0x241438u;

label_241438:
    // 0x241438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24143c:
    // 0x24143c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24143cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_241440:
    // 0x241440: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x241440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241444:
    // 0x241444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241448:
    // 0x241448: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x241448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_24144c:
    // 0x24144c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x24144cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_241450:
    // 0x241450: 0x40f809  jalr        $v0
label_241454:
    if (ctx->pc == 0x241454u) {
        ctx->pc = 0x241454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241450u;
        // 0x241454: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241458u;
        goto label_241458;
    }
    ctx->pc = 0x241450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241458u);
        ctx->pc = 0x241454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241450u;
        // 0x241454: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241450u, 0x241458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241458u;
label_241458:
    // 0x241458: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_24145c:
    if (ctx->pc == 0x24145Cu) {
        ctx->pc = 0x24145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241458u;
        // 0x24145c: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241460u;
        goto label_241460;
    }
    ctx->pc = 0x241458u;
    {
        const bool branch_taken_0x241458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x241458) {
            ctx->pc = 0x24145Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241458u;
            // 0x24145c: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24148Cu;
            goto label_24148c;
        }
    }
    ctx->pc = 0x241460u;
label_241460:
    // 0x241460: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x241460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_241464:
    // 0x241464: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x241464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_241468:
    // 0x241468: 0xc080032  jal         func_2000C8
label_24146c:
    if (ctx->pc == 0x24146Cu) {
        ctx->pc = 0x24146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241468u;
        // 0x24146c: 0x2484b328  addiu       $a0, $a0, -0x4CD8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947624));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241470u;
        goto label_241470;
    }
    ctx->pc = 0x241468u;
    SET_GPR_U32(ctx, 31, 0x241470u);
    ctx->pc = 0x24146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241468u;
    // 0x24146c: 0x2484b328  addiu       $a0, $a0, -0x4CD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x241468u, 0x241470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241470u;
label_241470:
    // 0x241470: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x241470u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
label_241474:
    // 0x241474: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x241474u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_241478:
    // 0x241478: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x241478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_24147c:
    // 0x24147c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24147cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241480:
    // 0x241480: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241480u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241484:
    // 0x241484: 0x3e00008  jr          $ra
label_241488:
    if (ctx->pc == 0x241488u) {
        ctx->pc = 0x241488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241484u;
        // 0x241488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24148Cu;
        goto label_24148c;
    }
    ctx->pc = 0x241484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241484u;
        // 0x241488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24148Cu;
label_24148c:
    // 0x24148c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_241490:
    if (ctx->pc == 0x241490u) {
        ctx->pc = 0x241490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24148Cu;
        // 0x241490: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x241494u;
        goto label_241494;
    }
    ctx->pc = 0x24148Cu;
    {
        const bool branch_taken_0x24148c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24148c) {
            ctx->pc = 0x241490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24148Cu;
            // 0x241490: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x241494u;
            goto label_241494;
        }
    }
    ctx->pc = 0x241494u;
label_241494:
    // 0x241494: 0x1e2001a  div         $zero, $t7, $v0
    ctx->pc = 0x241494u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_241498:
    // 0x241498: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_24149c:
    if (ctx->pc == 0x24149Cu) {
        ctx->pc = 0x24149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241498u;
        // 0x24149c: 0x7812  mflo        $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ctx->lo);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2414A0u;
        goto label_fallthrough_0x241498;
    }
    ctx->pc = 0x241498u;
    {
        const bool branch_taken_0x241498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241498u;
        // 0x24149c: 0x7812  mflo        $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x241498) {
            ctx->pc = 0x241478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241478;
        }
    }
label_fallthrough_0x241498:
    ctx->pc = 0x2414A0u;
}
