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

// Function: sub_00192908
// Address: 0x192908 - 0x192978
void sub_00192908_0x192908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192908_0x192908");
#endif

    switch (ctx->pc) {
        case 0x192930u: goto label_192930;
        default: break;
    }

    ctx->pc = 0x192908u;

    // 0x192908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19290c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19290cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192910: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192914: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x192914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x192918: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x192918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19291c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19291cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x192920: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192924: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x192924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192928: 0xc064584  jal         func_191610
    ctx->pc = 0x192928u;
    SET_GPR_U32(ctx, 31, 0x192930u);
    ctx->pc = 0x19292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192928u;
    // 0x19292c: 0x3a100200  xori        $s0, $s0, 0x200 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)512);
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192928u, 0x192930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192930u;
label_192930:
    // 0x192930: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x192930u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x192934: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192934u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192938: 0xae3000b0  sw          $s0, 0xB0($s1)
    ctx->pc = 0x192938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 16));
    // 0x19293c: 0x25ef9008  addiu       $t7, $t7, -0x6FF8
    ctx->pc = 0x19293cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938632));
    // 0x192940: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x192940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x192944: 0xae2f0050  sw          $t7, 0x50($s1)
    ctx->pc = 0x192944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 15));
    // 0x192948: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19294c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19294cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192950: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192950u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192954: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192958: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x192958u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19295c: 0x25ef88b0  addiu       $t7, $t7, -0x7750
    ctx->pc = 0x19295cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936752));
    // 0x192960: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x192960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x192964: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x192964u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x192968: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x192968u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19296c: 0x8064704  j           func_191C10
    ctx->pc = 0x19296Cu;
    ctx->pc = 0x192970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19296Cu;
    // 0x192970: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x192974u;
    // 0x192974: 0x0  nop
    ctx->pc = 0x192974u;
    // NOP
    ctx->pc = 0x192978u;
}
