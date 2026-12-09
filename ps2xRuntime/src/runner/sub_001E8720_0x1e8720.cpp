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

// Function: sub_001E8720
// Address: 0x1e8720 - 0x1e8878
void sub_001E8720_0x1e8720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8720_0x1e8720");
#endif

    switch (ctx->pc) {
        case 0x1e8770u: goto label_1e8770;
        case 0x1e8794u: goto label_1e8794;
        case 0x1e87a4u: goto label_1e87a4;
        case 0x1e87d0u: goto label_1e87d0;
        case 0x1e87f4u: goto label_1e87f4;
        case 0x1e8804u: goto label_1e8804;
        case 0x1e881cu: goto label_1e881c;
        case 0x1e8848u: goto label_1e8848;
        case 0x1e886cu: goto label_1e886c;
        default: break;
    }

    ctx->pc = 0x1e8720u;

    // 0x1e8720: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e8720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e8724: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1e8724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1e8728: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1e8728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1e872c: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x1e872cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x1e8730: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1e8730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1e8734: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e8734u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8738: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e8738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e873c: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x1e873cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x1e8740: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1e8740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1e8744: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1e8744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1e8748: 0x16800016  bnez        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E8748u;
    {
        const bool branch_taken_0x1e8748 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8748u;
        // 0x1e874c: 0x8e511310  lw          $s1, 0x1310($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4880)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8748) {
            ctx->pc = 0x1E87A4u;
            goto label_1e87a4;
        }
    }
    ctx->pc = 0x1E8750u;
    // 0x1e8750: 0x3c030045  lui         $v1, 0x45
    ctx->pc = 0x1e8750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)69 << 16));
    // 0x1e8754: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1e8754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1e8758: 0xac628200  sw          $v0, -0x7E00($v1)
    ctx->pc = 0x1e8758u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x448200u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x448200u, _value); } while (0);
    // 0x1e875c: 0x24708200  addiu       $s0, $v1, -0x7E00
    ctx->pc = 0x1e875cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935040));
    // 0x1e8760: 0xae401310  sw          $zero, 0x1310($s2)
    ctx->pc = 0x1e8760u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4880), GPR_U32(ctx, 0));
    // 0x1e8764: 0x3c130044  lui         $s3, 0x44
    ctx->pc = 0x1e8764u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)68 << 16));
    // 0x1e8768: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1e8768u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x448204u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x448204u, _value); } while (0);
    // 0x1e876c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e876cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1e8770:
    // 0x1e8770: 0x26647fc0  addiu       $a0, $s3, 0x7FC0
    ctx->pc = 0x1e8770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32704));
    // 0x1e8774: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e8774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8778: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e8778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e877c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e877cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8780: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1e8780u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e8784: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1e8784u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8788: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x1e8788u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e878c: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1E878Cu;
    SET_GPR_U32(ctx, 31, 0x1E8794u);
    ctx->pc = 0x1E8790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E878Cu;
    // 0x1e8790: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1E878Cu, 0x1E8794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8794u;
label_1e8794:
    // 0x1e8794: 0x442fff6  bltzl       $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E8794u;
    {
        const bool branch_taken_0x1e8794 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1e8794) {
            ctx->pc = 0x1E8798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8794u;
            // 0x1e8798: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8770;
        }
    }
    ctx->pc = 0x1E879Cu;
    // 0x1e879c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1E879Cu;
    {
        const bool branch_taken_0x1e879c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E87A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E879Cu;
        // 0x1e87a0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e879c) {
            ctx->pc = 0x1E8820u;
            goto label_1e8820;
        }
    }
    ctx->pc = 0x1E87A4u;
label_1e87a4:
    // 0x1e87a4: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E87A4u;
    {
        const bool branch_taken_0x1e87a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E87A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E87A4u;
        // 0x1e87a8: 0x3c150045  lui         $s5, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)69 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e87a4) {
            ctx->pc = 0x1E87FCu;
            goto label_1e87fc;
        }
    }
    ctx->pc = 0x1E87ACu;
    // 0x1e87ac: 0x3c020045  lui         $v0, 0x45
    ctx->pc = 0x1e87acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
    // 0x1e87b0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1e87b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1e87b4: 0xac438200  sw          $v1, -0x7E00($v0)
    ctx->pc = 0x1e87b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x448200u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x448200u, _value); } while (0);
    // 0x1e87b8: 0x24508200  addiu       $s0, $v0, -0x7E00
    ctx->pc = 0x1e87b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935040));
    // 0x1e87bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e87bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e87c0: 0x3c130044  lui         $s3, 0x44
    ctx->pc = 0x1e87c0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)68 << 16));
    // 0x1e87c4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1e87c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x448204u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x448204u, _value); } while (0);
    // 0x1e87c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e87c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e87cc: 0x0  nop
    ctx->pc = 0x1e87ccu;
    // NOP
label_1e87d0:
    // 0x1e87d0: 0x26647fc0  addiu       $a0, $s3, 0x7FC0
    ctx->pc = 0x1e87d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32704));
    // 0x1e87d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e87d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e87d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e87d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e87dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e87dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e87e0: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1e87e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e87e4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1e87e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e87e8: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x1e87e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e87ec: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1E87ECu;
    SET_GPR_U32(ctx, 31, 0x1E87F4u);
    ctx->pc = 0x1E87F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E87ECu;
    // 0x1e87f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1E87ECu, 0x1E87F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E87F4u;
label_1e87f4:
    // 0x1e87f4: 0x442fff6  bltzl       $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E87F4u;
    {
        const bool branch_taken_0x1e87f4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1e87f4) {
            ctx->pc = 0x1E87F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E87F4u;
            // 0x1e87f8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E87D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e87d0;
        }
    }
    ctx->pc = 0x1E87FCu;
label_1e87fc:
    // 0x1e87fc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1E87FCu;
    SET_GPR_U32(ctx, 31, 0x1E8804u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1E87FCu, 0x1E8804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8804u;
label_1e8804:
    // 0x1e8804: 0xaebc8280  sw          $gp, -0x7D80($s5)
    ctx->pc = 0x1e8804u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294935168), GPR_U32(ctx, 28));
    // 0x1e8808: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e8808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e880c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E880Cu;
    {
        const bool branch_taken_0x1e880c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E8810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E880Cu;
        // 0x1e8810: 0xae541310  sw          $s4, 0x1310($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4880), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e880c) {
            ctx->pc = 0x1E881Cu;
            goto label_1e881c;
        }
    }
    ctx->pc = 0x1E8814u;
    // 0x1e8814: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1E8814u;
    SET_GPR_U32(ctx, 31, 0x1E881Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1E8814u, 0x1E881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E881Cu;
label_1e881c:
    // 0x1e881c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e881cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e8820:
    // 0x1e8820: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e8820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e8824: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1e8824u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e8828: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1e8828u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e882c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e882cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e8830: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e8830u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e8834: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e8834u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8838: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e8838u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e883c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E883Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E883Cu;
        // 0x1e8840: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E883Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8844u;
    // 0x1e8844: 0x0  nop
    ctx->pc = 0x1e8844u;
    // NOP
label_1e8848:
    // 0x1e8848: 0x3402c348  ori         $v0, $zero, 0xC348
    ctx->pc = 0x1e8848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49992);
    // 0x1e884c: 0x2483bedd  addiu       $v1, $a0, -0x4123
    ctx->pc = 0x1e884cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950621));
    // 0x1e8850: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1e8850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1e8854: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8854u;
    {
        const bool branch_taken_0x1e8854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8854u;
        // 0x1e8858: 0x3c030034  lui         $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8854) {
            ctx->pc = 0x1E886Cu;
            goto label_1e886c;
        }
    }
    ctx->pc = 0x1E885Cu;
    // 0x1e885c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E885Cu;
    {
        const bool branch_taken_0x1e885c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E885Cu;
        // 0x1e8860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e885c) {
            ctx->pc = 0x1E8870u;
            goto label_1e8870;
        }
    }
    ctx->pc = 0x1E8864u;
    // 0x1e8864: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8864u;
        // 0x1e8868: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E886Cu;
label_1e886c:
    // 0x1e886c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e886cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e8870:
    // 0x1e8870: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8870u;
        // 0x1e8874: 0xac641314  sw          $a0, 0x1314($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4884), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8878u;
}
