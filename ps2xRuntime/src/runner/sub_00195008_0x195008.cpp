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

// Function: sub_00195008
// Address: 0x195008 - 0x195068
void sub_00195008_0x195008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195008_0x195008");
#endif

    switch (ctx->pc) {
        case 0x19501cu: goto label_19501c;
        default: break;
    }

    ctx->pc = 0x195008u;

    // 0x195008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x195008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19500c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19500cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x195010: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x195010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x195014: 0xc065546  jal         func_195518
    ctx->pc = 0x195014u;
    SET_GPR_U32(ctx, 31, 0x19501Cu);
    ctx->pc = 0x195018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195014u;
    // 0x195018: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195518u, 0x195014u, 0x19501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19501Cu;
label_19501c:
    // 0x19501c: 0x960d0406  lhu         $t5, 0x406($s0)
    ctx->pc = 0x19501cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1030)));
    // 0x195020: 0x960c0410  lhu         $t4, 0x410($s0)
    ctx->pc = 0x195020u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1040)));
    // 0x195024: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x195024u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x195028: 0x960e0416  lhu         $t6, 0x416($s0)
    ctx->pc = 0x195028u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1046)));
    // 0x19502c: 0xd7840  sll         $t7, $t5, 1
    ctx->pc = 0x19502cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x195030: 0xa60c0408  sh          $t4, 0x408($s0)
    ctx->pc = 0x195030u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1032), (uint16_t)GPR_U32(ctx, 12));
    // 0x195034: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x195034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x195038: 0xa60d0406  sh          $t5, 0x406($s0)
    ctx->pc = 0x195038u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1030), (uint16_t)GPR_U32(ctx, 13));
    // 0x19503c: 0x95eb0412  lhu         $t3, 0x412($t7)
    ctx->pc = 0x19503cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 1042)));
    // 0x195040: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x195040u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x195044: 0xa60e0416  sh          $t6, 0x416($s0)
    ctx->pc = 0x195044u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1046), (uint16_t)GPR_U32(ctx, 14));
    // 0x195048: 0x16c6021  addu        $t4, $t3, $t4
    ctx->pc = 0x195048u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x19504c: 0xa60b0402  sh          $t3, 0x402($s0)
    ctx->pc = 0x19504cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1026), (uint16_t)GPR_U32(ctx, 11));
    // 0x195050: 0xa60c0404  sh          $t4, 0x404($s0)
    ctx->pc = 0x195050u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1028), (uint16_t)GPR_U32(ctx, 12));
    // 0x195054: 0xa6000400  sh          $zero, 0x400($s0)
    ctx->pc = 0x195054u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1024), (uint16_t)GPR_U32(ctx, 0));
    // 0x195058: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x195058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19505c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19505cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195060: 0x3e00008  jr          $ra
    ctx->pc = 0x195060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195060u;
        // 0x195064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195068u;
}
