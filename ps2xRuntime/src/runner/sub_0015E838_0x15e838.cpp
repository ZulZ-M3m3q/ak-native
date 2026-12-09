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

// Function: sub_0015E838
// Address: 0x15e838 - 0x15e994
void sub_0015E838_0x15e838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E838_0x15e838");
#endif

    switch (ctx->pc) {
        case 0x15e868u: goto label_15e868;
        case 0x15e88cu: goto label_15e88c;
        case 0x15e8b0u: goto label_15e8b0;
        case 0x15e8c8u: goto label_15e8c8;
        case 0x15e8f4u: goto label_15e8f4;
        case 0x15e900u: goto label_15e900;
        case 0x15e914u: goto label_15e914;
        case 0x15e934u: goto label_15e934;
        case 0x15e950u: goto label_15e950;
        case 0x15e960u: goto label_15e960;
        case 0x15e96cu: goto label_15e96c;
        default: break;
    }

    ctx->pc = 0x15e838u;

    // 0x15e838: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e83c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e840: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15e840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15e844: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e844u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e848: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e84c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15E84Cu;
    {
        const bool branch_taken_0x15e84c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e84c) {
            ctx->pc = 0x15E868u;
            goto label_15e868;
        }
    }
    ctx->pc = 0x15E854u;
    // 0x15e854: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e858: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E858u;
    {
        const bool branch_taken_0x15e858 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e858) {
            ctx->pc = 0x15E868u;
            goto label_15e868;
        }
    }
    ctx->pc = 0x15E860u;
    // 0x15e860: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x15E860u;
    {
        const bool branch_taken_0x15e860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e860) {
            ctx->pc = 0x15E980u;
            goto label_15e980;
        }
    }
    ctx->pc = 0x15E868u;
label_15e868:
    // 0x15e868: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e86c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x15E86Cu;
    {
        const bool branch_taken_0x15e86c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e86c) {
            ctx->pc = 0x15E88Cu;
            goto label_15e88c;
        }
    }
    ctx->pc = 0x15E874u;
    // 0x15e874: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e878: 0x91ef005c  lbu         $t7, 0x5C($t7)
    ctx->pc = 0x15e878u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 92)));
    // 0x15e87c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E87Cu;
    {
        const bool branch_taken_0x15e87c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e87c) {
            ctx->pc = 0x15E88Cu;
            goto label_15e88c;
        }
    }
    ctx->pc = 0x15E884u;
    // 0x15e884: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x15E884u;
    {
        const bool branch_taken_0x15e884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e884) {
            ctx->pc = 0x15E980u;
            goto label_15e980;
        }
    }
    ctx->pc = 0x15E88Cu;
label_15e88c:
    // 0x15e88c: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e88cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e890: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x15E890u;
    {
        const bool branch_taken_0x15e890 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e890) {
            ctx->pc = 0x15E8B0u;
            goto label_15e8b0;
        }
    }
    ctx->pc = 0x15E898u;
    // 0x15e898: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e89c: 0x91ef005c  lbu         $t7, 0x5C($t7)
    ctx->pc = 0x15e89cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 92)));
    // 0x15e8a0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E8A0u;
    {
        const bool branch_taken_0x15e8a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e8a0) {
            ctx->pc = 0x15E8B0u;
            goto label_15e8b0;
        }
    }
    ctx->pc = 0x15E8A8u;
    // 0x15e8a8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x15E8A8u;
    {
        const bool branch_taken_0x15e8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e8a8) {
            ctx->pc = 0x15E980u;
            goto label_15e980;
        }
    }
    ctx->pc = 0x15E8B0u;
label_15e8b0:
    // 0x15e8b0: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e8b4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E8B4u;
    {
        const bool branch_taken_0x15e8b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e8b4) {
            ctx->pc = 0x15E8C8u;
            goto label_15e8c8;
        }
    }
    ctx->pc = 0x15E8BCu;
    // 0x15e8bc: 0x8f8f9310  lw          $t7, -0x6CF0($gp)
    ctx->pc = 0x15e8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x15e8c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x15E8C0u;
    {
        const bool branch_taken_0x15e8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E8C0u;
        // 0x15e8c4: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e8c0) {
            ctx->pc = 0x15E8DCu;
            goto label_15e8dc;
        }
    }
    ctx->pc = 0x15E8C8u;
label_15e8c8:
    // 0x15e8c8: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e8cc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E8CCu;
    {
        const bool branch_taken_0x15e8cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e8cc) {
            ctx->pc = 0x15E8DCu;
            goto label_15e8dc;
        }
    }
    ctx->pc = 0x15E8D4u;
    // 0x15e8d4: 0x8f8f9314  lw          $t7, -0x6CEC($gp)
    ctx->pc = 0x15e8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x15e8d8: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x15e8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
label_15e8dc:
    // 0x15e8dc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e8e0: 0x25ef000d  addiu       $t7, $t7, 0xD
    ctx->pc = 0x15e8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 13));
    // 0x15e8e4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e8e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e8e8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15e8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e8ec: 0xc059464  jal         func_165190
    ctx->pc = 0x15E8ECu;
    SET_GPR_U32(ctx, 31, 0x15E8F4u);
    ctx->pc = 0x15E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E8ECu;
    // 0x15e8f0: 0x8dc50050  lw          $a1, 0x50($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165190u, 0x15E8ECu, 0x15E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E8F4u;
label_15e8f4:
    // 0x15e8f4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15e8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15e8f8: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15E8F8u;
    SET_GPR_U32(ctx, 31, 0x15E900u);
    ctx->pc = 0x15E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E8F8u;
    // 0x15e8fc: 0x248484a8  addiu       $a0, $a0, -0x7B58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15E8F8u, 0x15E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E900u;
label_15e900:
    // 0x15e900: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e904: 0x8def0050  lw          $t7, 0x50($t7)
    ctx->pc = 0x15e904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x15e908: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x15E908u;
    {
        const bool branch_taken_0x15e908 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e908) {
            ctx->pc = 0x15E96Cu;
            goto label_15e96c;
        }
    }
    ctx->pc = 0x15E910u;
    // 0x15e910: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x15e910u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_15e914:
    // 0x15e914: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e918: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15e918u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e91c: 0x8def0050  lw          $t7, 0x50($t7)
    ctx->pc = 0x15e91cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x15e920: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x15e920u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15e924: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E924u;
    {
        const bool branch_taken_0x15e924 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e924) {
            ctx->pc = 0x15E934u;
            goto label_15e934;
        }
    }
    ctx->pc = 0x15E92Cu;
    // 0x15e92c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15E92Cu;
    {
        const bool branch_taken_0x15e92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e92c) {
            ctx->pc = 0x15E960u;
            goto label_15e960;
        }
    }
    ctx->pc = 0x15E934u;
label_15e934:
    // 0x15e934: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15e934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e938: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e93c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15e93cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15e940: 0x91ef000d  lbu         $t7, 0xD($t7)
    ctx->pc = 0x15e940u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 13)));
    // 0x15e944: 0x27849320  addiu       $a0, $gp, -0x6CE0
    ctx->pc = 0x15e944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939424));
    // 0x15e948: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15E948u;
    SET_GPR_U32(ctx, 31, 0x15E950u);
    ctx->pc = 0x15E94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E948u;
    // 0x15e94c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15E948u, 0x15E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E950u;
label_15e950:
    // 0x15e950: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e954: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x15e954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15e958: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x15E958u;
    {
        const bool branch_taken_0x15e958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E958u;
        // 0x15e95c: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e958) {
            ctx->pc = 0x15E914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e914;
        }
    }
    ctx->pc = 0x15E960u;
label_15e960:
    // 0x15e960: 0x27849328  addiu       $a0, $gp, -0x6CD8
    ctx->pc = 0x15e960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939432));
    // 0x15e964: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15E964u;
    SET_GPR_U32(ctx, 31, 0x15E96Cu);
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15E964u, 0x15E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E96Cu;
label_15e96c:
    // 0x15e96c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e96cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e970: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x15e970u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e974: 0xa1ee005c  sb          $t6, 0x5C($t7)
    ctx->pc = 0x15e974u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 92), (uint8_t)GPR_U32(ctx, 14));
    // 0x15e978: 0xc780932c  lwc1        $f0, -0x6CD4($gp)
    ctx->pc = 0x15e978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15e97c: 0xe78092d8  swc1        $f0, -0x6D28($gp)
    ctx->pc = 0x15e97cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939352), bits); }
label_15e980:
    // 0x15e980: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e980u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e984: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e984u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e988: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15e988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e98c: 0x3e00008  jr          $ra
    ctx->pc = 0x15E98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E98Cu;
        // 0x15e990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E994u;
}
