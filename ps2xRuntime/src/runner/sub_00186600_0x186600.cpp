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

// Function: sub_00186600
// Address: 0x186600 - 0x1866a8
void sub_00186600_0x186600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186600_0x186600");
#endif

    switch (ctx->pc) {
        case 0x186630u: goto label_186630;
        case 0x18665cu: goto label_18665c;
        case 0x186670u: goto label_186670;
        case 0x18667cu: goto label_18667c;
        case 0x186694u: goto label_186694;
        default: break;
    }

    ctx->pc = 0x186600u;

    // 0x186600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x186604: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x186604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x186608: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x186608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18660c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18660cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x186610: 0x48400  sll         $s0, $a0, 16
    ctx->pc = 0x186610u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x186614: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x186614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x186618: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x186618u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x18661c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x18661cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x186620: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x186620u;
    {
        const bool branch_taken_0x186620 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x186624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186620u;
        // 0x186624: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186620) {
            ctx->pc = 0x186678u;
            goto label_186678;
        }
    }
    ctx->pc = 0x186628u;
    // 0x186628: 0xc061936  jal         func_1864D8
    ctx->pc = 0x186628u;
    SET_GPR_U32(ctx, 31, 0x186630u);
    ctx->pc = 0x1864D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1864D8u, 0x186628u, 0x186630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186630u;
label_186630:
    // 0x186630: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x186630u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x186634: 0x322f0001  andi        $t7, $s1, 0x1
    ctx->pc = 0x186634u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x186638: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x186638u;
    {
        const bool branch_taken_0x186638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x186638) {
            ctx->pc = 0x18663Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186638u;
            // 0x18663c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x186640u;
            goto label_186640;
        }
    }
    ctx->pc = 0x186640u;
label_186640:
    // 0x186640: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x186640u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x186644: 0x7010  mfhi        $t6
    ctx->pc = 0x186644u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x186648: 0xe9400  sll         $s2, $t6, 16
    ctx->pc = 0x186648u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x18664c: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x18664Cu;
    {
        const bool branch_taken_0x18664c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x186650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18664Cu;
        // 0x186650: 0x129403  sra         $s2, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18664c) {
            ctx->pc = 0x186694u;
            goto label_186694;
        }
    }
    ctx->pc = 0x186654u;
    // 0x186654: 0xc061936  jal         func_1864D8
    ctx->pc = 0x186654u;
    SET_GPR_U32(ctx, 31, 0x18665Cu);
    ctx->pc = 0x1864D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1864D8u, 0x186654u, 0x18665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18665Cu;
label_18665c:
    // 0x18665c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x18665cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x186660: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x186660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x186664: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x186664u;
    {
        const bool branch_taken_0x186664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186664u;
        // 0x186668: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186664) {
            ctx->pc = 0x18667Cu;
            goto label_18667c;
        }
    }
    ctx->pc = 0x18666Cu;
    // 0x18666c: 0x127823  negu        $t7, $s2
    ctx->pc = 0x18666cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
label_186670:
    // 0x186670: 0xf9400  sll         $s2, $t7, 16
    ctx->pc = 0x186670u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x186674: 0x129403  sra         $s2, $s2, 16
    ctx->pc = 0x186674u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
label_186678:
    // 0x186678: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x186678u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18667c:
    // 0x18667c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18667cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186680: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x186680u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186684: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x186684u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186688: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x186688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18668c: 0x3e00008  jr          $ra
    ctx->pc = 0x18668Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18668Cu;
        // 0x186690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18668Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186694u;
label_186694:
    // 0x186694: 0x601fff9  bgez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x186694u;
    {
        const bool branch_taken_0x186694 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x186698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186694u;
        // 0x186698: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186694) {
            ctx->pc = 0x18667Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18667c;
        }
    }
    ctx->pc = 0x18669Cu;
    // 0x18669c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x18669Cu;
    {
        const bool branch_taken_0x18669c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1866A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18669Cu;
        // 0x1866a0: 0x127823  negu        $t7, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18669c) {
            ctx->pc = 0x186670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186670;
        }
    }
    ctx->pc = 0x1866A4u;
    // 0x1866a4: 0x0  nop
    ctx->pc = 0x1866a4u;
    // NOP
    ctx->pc = 0x1866a8u;
}
