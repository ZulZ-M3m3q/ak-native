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

// Function: sub_0016B5E0
// Address: 0x16b5e0 - 0x16b648
void sub_0016B5E0_0x16b5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B5E0_0x16b5e0");
#endif

    switch (ctx->pc) {
        case 0x16b5e0u: goto label_16b5e0;
        case 0x16b5e4u: goto label_16b5e4;
        case 0x16b5e8u: goto label_16b5e8;
        case 0x16b5ecu: goto label_16b5ec;
        case 0x16b5f0u: goto label_16b5f0;
        case 0x16b5f4u: goto label_16b5f4;
        case 0x16b5f8u: goto label_16b5f8;
        case 0x16b5fcu: goto label_16b5fc;
        case 0x16b600u: goto label_16b600;
        case 0x16b604u: goto label_16b604;
        case 0x16b608u: goto label_16b608;
        case 0x16b60cu: goto label_16b60c;
        case 0x16b610u: goto label_16b610;
        case 0x16b614u: goto label_16b614;
        case 0x16b618u: goto label_16b618;
        case 0x16b61cu: goto label_16b61c;
        case 0x16b620u: goto label_16b620;
        case 0x16b624u: goto label_16b624;
        case 0x16b628u: goto label_16b628;
        case 0x16b62cu: goto label_16b62c;
        case 0x16b630u: goto label_16b630;
        case 0x16b634u: goto label_16b634;
        case 0x16b638u: goto label_16b638;
        case 0x16b63cu: goto label_16b63c;
        case 0x16b640u: goto label_16b640;
        case 0x16b644u: goto label_16b644;
        default: break;
    }

    ctx->pc = 0x16b5e0u;

label_16b5e0:
    // 0x16b5e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16b5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16b5e4:
    // 0x16b5e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16b5e8:
    // 0x16b5e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16b5ec:
    // 0x16b5ec: 0x24900008  addiu       $s0, $a0, 0x8
    ctx->pc = 0x16b5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_16b5f0:
    // 0x16b5f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16b5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16b5f4:
    // 0x16b5f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16b5f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16b5f8:
    // 0x16b5f8: 0xc05cf22  jal         func_173C88
label_16b5fc:
    if (ctx->pc == 0x16B5FCu) {
        ctx->pc = 0x16B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B5F8u;
        // 0x16b5fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B600u;
        goto label_16b600;
    }
    ctx->pc = 0x16B5F8u;
    SET_GPR_U32(ctx, 31, 0x16B600u);
    ctx->pc = 0x16B5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B5F8u;
    // 0x16b5fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C88u, 0x16B5F8u, 0x16B600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B600u;
label_16b600:
    // 0x16b600: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x16b600u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_16b604:
    // 0x16b604: 0x8e2d00ec  lw          $t5, 0xEC($s1)
    ctx->pc = 0x16b604u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
label_16b608:
    // 0x16b608: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x16b608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
label_16b60c:
    // 0x16b60c: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x16b60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_16b610:
    // 0x16b610: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x16b610u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_16b614:
    // 0x16b614: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x16b614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_16b618:
    // 0x16b618: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
label_16b61c:
    if (ctx->pc == 0x16B61Cu) {
        ctx->pc = 0x16B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B618u;
        // 0x16b61c: 0xa22f0118  sb          $t7, 0x118($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 280), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B620u;
        goto label_16b620;
    }
    ctx->pc = 0x16B618u;
    {
        const bool branch_taken_0x16b618 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B618u;
        // 0x16b61c: 0xa22f0118  sb          $t7, 0x118($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 280), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b618) {
            ctx->pc = 0x16B630u;
            goto label_16b630;
        }
    }
    ctx->pc = 0x16B620u;
label_16b620:
    // 0x16b620: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x16b620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16b624:
    // 0x16b624: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x16b624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_16b628:
    // 0x16b628: 0x1c0f809  jalr        $t6
label_16b62c:
    if (ctx->pc == 0x16B62Cu) {
        ctx->pc = 0x16B630u;
        goto label_16b630;
    }
    ctx->pc = 0x16B628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16B630u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B628u, 0x16B630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B630u;
label_16b630:
    // 0x16b630: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b634:
    // 0x16b634: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b634u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16b638:
    // 0x16b638: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16b638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16b63c:
    // 0x16b63c: 0x3e00008  jr          $ra
label_16b640:
    if (ctx->pc == 0x16B640u) {
        ctx->pc = 0x16B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B63Cu;
        // 0x16b640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B644u;
        goto label_16b644;
    }
    ctx->pc = 0x16B63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B63Cu;
        // 0x16b640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B644u;
label_16b644:
    // 0x16b644: 0x0  nop
    ctx->pc = 0x16b644u;
    // NOP
    ctx->pc = 0x16b648u;
}
