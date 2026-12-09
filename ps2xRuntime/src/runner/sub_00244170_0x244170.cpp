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

// Function: sub_00244170
// Address: 0x244170 - 0x2441d8
void sub_00244170_0x244170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244170_0x244170");
#endif

    switch (ctx->pc) {
        case 0x244170u: goto label_244170;
        case 0x244174u: goto label_244174;
        case 0x244178u: goto label_244178;
        case 0x24417cu: goto label_24417c;
        case 0x244180u: goto label_244180;
        case 0x244184u: goto label_244184;
        case 0x244188u: goto label_244188;
        case 0x24418cu: goto label_24418c;
        case 0x244190u: goto label_244190;
        case 0x244194u: goto label_244194;
        case 0x244198u: goto label_244198;
        case 0x24419cu: goto label_24419c;
        case 0x2441a0u: goto label_2441a0;
        case 0x2441a4u: goto label_2441a4;
        case 0x2441a8u: goto label_2441a8;
        case 0x2441acu: goto label_2441ac;
        case 0x2441b0u: goto label_2441b0;
        case 0x2441b4u: goto label_2441b4;
        case 0x2441b8u: goto label_2441b8;
        case 0x2441bcu: goto label_2441bc;
        case 0x2441c0u: goto label_2441c0;
        case 0x2441c4u: goto label_2441c4;
        case 0x2441c8u: goto label_2441c8;
        case 0x2441ccu: goto label_2441cc;
        case 0x2441d0u: goto label_2441d0;
        case 0x2441d4u: goto label_2441d4;
        default: break;
    }

    ctx->pc = 0x244170u;

label_244170:
    // 0x244170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x244170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_244174:
    // 0x244174: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x244174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_244178:
    // 0x244178: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x244178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_24417c:
    // 0x24417c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24417cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_244180:
    // 0x244180: 0x8caf0040  lw          $t7, 0x40($a1)
    ctx->pc = 0x244180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_244184:
    // 0x244184: 0x8df000e4  lw          $s0, 0xE4($t7)
    ctx->pc = 0x244184u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 228)));
label_244188:
    // 0x244188: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_24418c:
    if (ctx->pc == 0x24418Cu) {
        ctx->pc = 0x24418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244188u;
        // 0x24418c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244190u;
        goto label_244190;
    }
    ctx->pc = 0x244188u;
    {
        const bool branch_taken_0x244188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244188u;
        // 0x24418c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244188) {
            ctx->pc = 0x2441BCu;
            goto label_2441bc;
        }
    }
    ctx->pc = 0x244190u;
label_244190:
    // 0x244190: 0x8caf003c  lw          $t7, 0x3C($a1)
    ctx->pc = 0x244190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_244194:
    // 0x244194: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x244194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_244198:
    // 0x244198: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24419c:
    // 0x24419c: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x24419cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_2441a0:
    // 0x2441a0: 0x40f809  jalr        $v0
label_2441a4:
    if (ctx->pc == 0x2441A4u) {
        ctx->pc = 0x2441A8u;
        goto label_2441a8;
    }
    ctx->pc = 0x2441A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2441A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2441A0u, 0x2441A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2441A8u;
label_2441a8:
    // 0x2441a8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2441a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2441ac:
    // 0x2441ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2441acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2441b0:
    // 0x2441b0: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x2441b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_2441b4:
    // 0x2441b4: 0x1e0f809  jalr        $t7
label_2441b8:
    if (ctx->pc == 0x2441B8u) {
        ctx->pc = 0x2441B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441B4u;
        // 0x2441b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2441BCu;
        goto label_2441bc;
    }
    ctx->pc = 0x2441B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2441BCu);
        ctx->pc = 0x2441B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441B4u;
        // 0x2441b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2441B4u, 0x2441BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2441BCu;
label_2441bc:
    // 0x2441bc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2441bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2441c0:
    // 0x2441c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2441c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2441c4:
    // 0x2441c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2441c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2441c8:
    // 0x2441c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2441c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2441cc:
    // 0x2441cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2441ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2441d0:
    // 0x2441d0: 0x3e00008  jr          $ra
label_2441d4:
    if (ctx->pc == 0x2441D4u) {
        ctx->pc = 0x2441D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441D0u;
        // 0x2441d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2441D8u;
        goto label_fallthrough_0x2441d0;
    }
    ctx->pc = 0x2441D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2441D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441D0u;
        // 0x2441d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2441D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2441d0:
    ctx->pc = 0x2441D8u;
}
