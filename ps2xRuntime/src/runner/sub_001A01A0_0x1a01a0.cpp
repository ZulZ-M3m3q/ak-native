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

// Function: sub_001A01A0
// Address: 0x1a01a0 - 0x1a02c0
void sub_001A01A0_0x1a01a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A01A0_0x1a01a0");
#endif

    switch (ctx->pc) {
        case 0x1a0200u: goto label_1a0200;
        case 0x1a0270u: goto label_1a0270;
        case 0x1a02b0u: goto label_1a02b0;
        default: break;
    }

    ctx->pc = 0x1a01a0u;

    // 0x1a01a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a01a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a01a4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a01a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1a01a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a01a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a01ac: 0x24843780  addiu       $a0, $a0, 0x3780
    ctx->pc = 0x1a01acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    // 0x1a01b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a01b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a01b4: 0x8068100  j           func_1A0400
    ctx->pc = 0x1A01B4u;
    ctx->pc = 0x1A01B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A01B4u;
    // 0x1a01b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0400u, 0x1A01B4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A01BCu;
    // 0x1a01bc: 0x0  nop
    ctx->pc = 0x1a01bcu;
    // NOP
    // 0x1a01c0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1a01c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1a01c4: 0x248c0004  addiu       $t4, $a0, 0x4
    ctx->pc = 0x1a01c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1a01c8: 0x248e0014  addiu       $t6, $a0, 0x14
    ctx->pc = 0x1a01c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1a01cc: 0xac8c0004  sw          $t4, 0x4($a0)
    ctx->pc = 0x1a01ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 12));
    // 0x1a01d0: 0xad80000c  sw          $zero, 0xC($t4)
    ctx->pc = 0x1a01d0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
    // 0x1a01d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a01d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a01d8: 0xad8c0004  sw          $t4, 0x4($t4)
    ctx->pc = 0x1a01d8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 12));
    // 0x1a01dc: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1a01dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a01e0: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x1a01e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x1a01e4: 0x24850028  addiu       $a1, $a0, 0x28
    ctx->pc = 0x1a01e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x1a01e8: 0xadce0004  sw          $t6, 0x4($t6)
    ctx->pc = 0x1a01e8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 14));
    // 0x1a01ec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a01ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a01f0: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x1a01f0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x1a01f4: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x1a01f4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a01f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a01f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a01fc: 0xad8f0020  sw          $t7, 0x20($t4)
    ctx->pc = 0x1a01fcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 15));
label_1a0200:
    // 0x1a0200: 0x25affff4  addiu       $t7, $t5, -0xC
    ctx->pc = 0x1a0200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967284));
    // 0x1a0204: 0x25ae000c  addiu       $t6, $t5, 0xC
    ctx->pc = 0x1a0204u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1a0208: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1a0208u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1a020c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1a020cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1a0210: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1a0210u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1a0214: 0x8d8f0020  lw          $t7, 0x20($t4)
    ctx->pc = 0x1a0214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x1a0218: 0x16f782a  slt         $t7, $t3, $t7
    ctx->pc = 0x1a0218u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1a021c: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A021Cu;
    {
        const bool branch_taken_0x1a021c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A021Cu;
        // 0x1a0220: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a021c) {
            ctx->pc = 0x1A0200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0200;
        }
    }
    ctx->pc = 0x1A0224u;
    // 0x1a0224: 0x258f0010  addiu       $t7, $t4, 0x10
    ctx->pc = 0x1a0224u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1a0228: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x1a0228u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a022c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1a022cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1a0230: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a0230u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0234: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x1a0234u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x1a0238: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x1a0238u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a023c: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x1a023cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x1a0240: 0xad850004  sw          $a1, 0x4($t4)
    ctx->pc = 0x1a0240u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 5));
    // 0x1a0244: 0x8d8f0020  lw          $t7, 0x20($t4)
    ctx->pc = 0x1a0244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x1a0248: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x1a0248u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
    // 0x1a024c: 0xacac0000  sw          $t4, 0x0($a1)
    ctx->pc = 0x1a024cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
    // 0x1a0250: 0x8d8f000c  lw          $t7, 0xC($t4)
    ctx->pc = 0x1a0250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1a0254: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1a0254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1a0258: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x1a0258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1a025c: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x1a025cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a0260: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x1a0260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x1a0264: 0xadec0004  sw          $t4, 0x4($t7)
    ctx->pc = 0x1a0264u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 12));
    // 0x1a0268: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1a0268u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1a026c: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x1a026cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
label_1a0270:
    // 0x1a0270: 0x25affff4  addiu       $t7, $t5, -0xC
    ctx->pc = 0x1a0270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967284));
    // 0x1a0274: 0x25ae000c  addiu       $t6, $t5, 0xC
    ctx->pc = 0x1a0274u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1a0278: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1a0278u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1a027c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1a027cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1a0280: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1a0280u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1a0284: 0x8d8f0020  lw          $t7, 0x20($t4)
    ctx->pc = 0x1a0284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x1a0288: 0x16f782a  slt         $t7, $t3, $t7
    ctx->pc = 0x1a0288u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1a028c: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A028Cu;
    {
        const bool branch_taken_0x1a028c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A028Cu;
        // 0x1a0290: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a028c) {
            ctx->pc = 0x1A0270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0270;
        }
    }
    ctx->pc = 0x1A0294u;
    // 0x1a0294: 0x258f0010  addiu       $t7, $t4, 0x10
    ctx->pc = 0x1a0294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1a0298: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x1a0298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a029c: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x1a029cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x1a02a0: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1a02a0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1a02a4: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x1a02a4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x1a02a8: 0xc092eca  jal         func_24BB28
    ctx->pc = 0x1A02A8u;
    SET_GPR_U32(ctx, 31, 0x1A02B0u);
    ctx->pc = 0x1A02ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A02A8u;
    // 0x1a02ac: 0x8d860020  lw          $a2, 0x20($t4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BB28u, 0x1A02A8u, 0x1A02B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A02B0u;
label_1a02b0:
    // 0x1a02b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a02b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a02b4: 0x806f60c  j           func_1BD830
    ctx->pc = 0x1A02B4u;
    ctx->pc = 0x1A02B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A02B4u;
    // 0x1a02b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD830u, 0x1A02B4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A02BCu;
    // 0x1a02bc: 0x0  nop
    ctx->pc = 0x1a02bcu;
    // NOP
    ctx->pc = 0x1a02c0u;
}
