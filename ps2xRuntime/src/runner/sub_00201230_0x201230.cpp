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

// Function: sub_00201230
// Address: 0x201230 - 0x2012b0
void sub_00201230_0x201230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201230_0x201230");
#endif

    switch (ctx->pc) {
        case 0x201270u: goto label_201270;
        case 0x201290u: goto label_201290;
        default: break;
    }

    ctx->pc = 0x201230u;

    // 0x201230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x201230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x201234: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x201234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x201238: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x201238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x20123c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x20123cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x201240: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x201240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201244: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x201244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x201248: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x201248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20124c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x20124cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201250: 0x948f000c  lhu         $t7, 0xC($a0)
    ctx->pc = 0x201250u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x201254: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x201254u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x201258: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x201258u;
    {
        const bool branch_taken_0x201258 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x20125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201258u;
        // 0x20125c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201258) {
            ctx->pc = 0x201270u;
            goto label_201270;
        }
    }
    ctx->pc = 0x201260u;
    // 0x201260: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x201260u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x201264: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x201264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x201268: 0xc082384  jal         func_208E10
    ctx->pc = 0x201268u;
    SET_GPR_U32(ctx, 31, 0x201270u);
    ctx->pc = 0x20126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201268u;
    // 0x20126c: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E10u, 0x201268u, 0x201270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201270u;
label_201270:
    // 0x201270: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x201270u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x201274: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x201274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201278: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x201278u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x20127c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x20127cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201280: 0x31efefff  andi        $t7, $t7, 0xEFFF
    ctx->pc = 0x201280u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)61439);
    // 0x201284: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x201284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x201288: 0xc081df0  jal         func_2077C0
    ctx->pc = 0x201288u;
    SET_GPR_U32(ctx, 31, 0x201290u);
    ctx->pc = 0x20128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201288u;
    // 0x20128c: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2077C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2077C0u, 0x201288u, 0x201290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201290u;
label_201290:
    // 0x201290: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x201290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x201294: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x201294u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201298: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x201298u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20129c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x20129cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2012a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2012a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2012a4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2012a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2012a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2012A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2012ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012A8u;
        // 0x2012ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2012A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2012B0u;
}
