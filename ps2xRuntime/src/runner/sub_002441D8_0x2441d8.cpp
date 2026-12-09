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

// Function: sub_002441D8
// Address: 0x2441d8 - 0x244240
void sub_002441D8_0x2441d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002441D8_0x2441d8");
#endif

    switch (ctx->pc) {
        case 0x2441d8u: goto label_2441d8;
        case 0x2441dcu: goto label_2441dc;
        case 0x2441e0u: goto label_2441e0;
        case 0x2441e4u: goto label_2441e4;
        case 0x2441e8u: goto label_2441e8;
        case 0x2441ecu: goto label_2441ec;
        case 0x2441f0u: goto label_2441f0;
        case 0x2441f4u: goto label_2441f4;
        case 0x2441f8u: goto label_2441f8;
        case 0x2441fcu: goto label_2441fc;
        case 0x244200u: goto label_244200;
        case 0x244204u: goto label_244204;
        case 0x244208u: goto label_244208;
        case 0x24420cu: goto label_24420c;
        case 0x244210u: goto label_244210;
        case 0x244214u: goto label_244214;
        case 0x244218u: goto label_244218;
        case 0x24421cu: goto label_24421c;
        case 0x244220u: goto label_244220;
        case 0x244224u: goto label_244224;
        case 0x244228u: goto label_244228;
        case 0x24422cu: goto label_24422c;
        case 0x244230u: goto label_244230;
        case 0x244234u: goto label_244234;
        case 0x244238u: goto label_244238;
        case 0x24423cu: goto label_24423c;
        default: break;
    }

    ctx->pc = 0x2441d8u;

label_2441d8:
    // 0x2441d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2441d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2441dc:
    // 0x2441dc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2441dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_2441e0:
    // 0x2441e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2441e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2441e4:
    // 0x2441e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2441e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2441e8:
    // 0x2441e8: 0x8caf0040  lw          $t7, 0x40($a1)
    ctx->pc = 0x2441e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_2441ec:
    // 0x2441ec: 0x8df000e4  lw          $s0, 0xE4($t7)
    ctx->pc = 0x2441ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 228)));
label_2441f0:
    // 0x2441f0: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_2441f4:
    if (ctx->pc == 0x2441F4u) {
        ctx->pc = 0x2441F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441F0u;
        // 0x2441f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2441F8u;
        goto label_2441f8;
    }
    ctx->pc = 0x2441F0u;
    {
        const bool branch_taken_0x2441f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2441F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441F0u;
        // 0x2441f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2441f0) {
            ctx->pc = 0x244224u;
            goto label_244224;
        }
    }
    ctx->pc = 0x2441F8u;
label_2441f8:
    // 0x2441f8: 0x8caf003c  lw          $t7, 0x3C($a1)
    ctx->pc = 0x2441f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_2441fc:
    // 0x2441fc: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x2441fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_244200:
    // 0x244200: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244200u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244204:
    // 0x244204: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x244204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_244208:
    // 0x244208: 0x40f809  jalr        $v0
label_24420c:
    if (ctx->pc == 0x24420Cu) {
        ctx->pc = 0x244210u;
        goto label_244210;
    }
    ctx->pc = 0x244208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244210u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244208u, 0x244210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244210u;
label_244210:
    // 0x244210: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x244210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_244214:
    // 0x244214: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x244214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244218:
    // 0x244218: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x244218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_24421c:
    // 0x24421c: 0x1e0f809  jalr        $t7
label_244220:
    if (ctx->pc == 0x244220u) {
        ctx->pc = 0x244220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24421Cu;
        // 0x244220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244224u;
        goto label_244224;
    }
    ctx->pc = 0x24421Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244224u);
        ctx->pc = 0x244220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24421Cu;
        // 0x244220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24421Cu, 0x244224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244224u;
label_244224:
    // 0x244224: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x244224u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_244228:
    // 0x244228: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x244228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_24422c:
    // 0x24422c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24422cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_244230:
    // 0x244230: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x244230u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_244234:
    // 0x244234: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x244234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_244238:
    // 0x244238: 0x3e00008  jr          $ra
label_24423c:
    if (ctx->pc == 0x24423Cu) {
        ctx->pc = 0x24423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244238u;
        // 0x24423c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244240u;
        goto label_fallthrough_0x244238;
    }
    ctx->pc = 0x244238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244238u;
        // 0x24423c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x244238:
    ctx->pc = 0x244240u;
}
