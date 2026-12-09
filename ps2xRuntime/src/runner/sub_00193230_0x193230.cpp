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

// Function: sub_00193230
// Address: 0x193230 - 0x193300
void sub_00193230_0x193230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193230_0x193230");
#endif

    switch (ctx->pc) {
        case 0x193288u: goto label_193288;
        case 0x1932f0u: goto label_1932f0;
        default: break;
    }

    ctx->pc = 0x193230u;

    // 0x193230: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x193230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193234: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x193234u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193238: 0x1140002b  beqz        $t2, . + 4 + (0x2B << 2)
    ctx->pc = 0x193238u;
    {
        const bool branch_taken_0x193238 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x19323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193238u;
        // 0x19323c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193238) {
            ctx->pc = 0x1932E8u;
            goto label_1932e8;
        }
    }
    ctx->pc = 0x193240u;
    // 0x193240: 0xc77821  addu        $t7, $a2, $a3
    ctx->pc = 0x193240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x193244: 0x1096021  addu        $t4, $t0, $t1
    ctx->pc = 0x193244u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x193248: 0x250e0008  addiu       $t6, $t0, 0x8
    ctx->pc = 0x193248u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x19324c: 0x25effff8  addiu       $t7, $t7, -0x8
    ctx->pc = 0x19324cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967288));
    // 0x193250: 0x6683c  dsll32      $t5, $a2, 0
    ctx->pc = 0x193250u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) << (32 + 0));
    // 0x193254: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x193254u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x193258: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x193258u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x19325c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19325cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x193260: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x193260u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x193264: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x193264u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x193268: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x193268u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x19326c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x19326cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x193270: 0xe4438  dsll        $t0, $t6, 16
    ctx->pc = 0x193270u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 14) << 16);
    // 0x193274: 0xd3438  dsll        $a2, $t5, 16
    ctx->pc = 0x193274u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 13) << 16);
    // 0x193278: 0xc4c38  dsll        $t1, $t4, 16
    ctx->pc = 0x193278u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) << 16);
    // 0x19327c: 0xf3c38  dsll        $a3, $t7, 16
    ctx->pc = 0x19327cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) << 16);
    // 0x193280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x193280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193284: 0x24183ff0  addiu       $t8, $zero, 0x3FF0
    ctx->pc = 0x193284u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 16368));
label_193288:
    // 0x193288: 0x24ad0008  addiu       $t5, $a1, 0x8
    ctx->pc = 0x193288u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x19328c: 0x865825  or          $t3, $a0, $a2
    ctx->pc = 0x19328cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x193290: 0x24a50400  addiu       $a1, $a1, 0x400
    ctx->pc = 0x193290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1024));
    // 0x193294: 0xfc4b0008  sd          $t3, 0x8($v0)
    ctx->pc = 0x193294u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 11));
    // 0x193298: 0x38af4000  xori        $t7, $a1, 0x4000
    ctx->pc = 0x193298u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)16384);
    // 0x19329c: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x19329cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1932a0: 0x30f280a  movz        $a1, $t8, $t7
    ctx->pc = 0x1932a0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 24));
    // 0x1932a4: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1932a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x1932a8: 0x24aefff8  addiu       $t6, $a1, -0x8
    ctx->pc = 0x1932a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x1932ac: 0x5783c  dsll32      $t7, $a1, 0
    ctx->pc = 0x1932acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1932b0: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1932b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1932b4: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1932b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1932b8: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1932b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1932bc: 0x1e96025  or          $t4, $t7, $t1
    ctx->pc = 0x1932bcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 9));
    // 0x1932c0: 0x1a86825  or          $t5, $t5, $t0
    ctx->pc = 0x1932c0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 8));
    // 0x1932c4: 0xfc4c0010  sd          $t4, 0x10($v0)
    ctx->pc = 0x1932c4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 12));
    // 0x1932c8: 0x1c77025  or          $t6, $t6, $a3
    ctx->pc = 0x1932c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 7));
    // 0x1932cc: 0xfc4d0000  sd          $t5, 0x0($v0)
    ctx->pc = 0x1932ccu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 13));
    // 0x1932d0: 0xfc4e0018  sd          $t6, 0x18($v0)
    ctx->pc = 0x1932d0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 14));
    // 0x1932d4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1932d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1932d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1932d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1932dc: 0x6a782b  sltu        $t7, $v1, $t2
    ctx->pc = 0x1932dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1932e0: 0x15e0ffe9  bnez        $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1932E0u;
    {
        const bool branch_taken_0x1932e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1932E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1932E0u;
        // 0x1932e4: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1932e0) {
            ctx->pc = 0x193288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193288;
        }
    }
    ctx->pc = 0x1932E8u;
label_1932e8:
    // 0x1932e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1932E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1932E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1932F0u;
label_1932f0:
    // 0x1932f0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1932f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1932f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1932F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1932F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1932F4u;
        // 0x1932f8: 0xe48c0004  swc1        $f12, 0x4($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1932F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1932FCu;
    // 0x1932fc: 0x0  nop
    ctx->pc = 0x1932fcu;
    // NOP
    ctx->pc = 0x193300u;
}
