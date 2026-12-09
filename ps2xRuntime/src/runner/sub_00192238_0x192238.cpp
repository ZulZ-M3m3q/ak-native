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

// Function: sub_00192238
// Address: 0x192238 - 0x1922a8
void sub_00192238_0x192238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192238_0x192238");
#endif

    switch (ctx->pc) {
        case 0x192260u: goto label_192260;
        default: break;
    }

    ctx->pc = 0x192238u;

    // 0x192238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19223c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19223cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192240: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192244: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x192244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x192248: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x192248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19224c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19224cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x192250: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192254: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x192254u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192258: 0xc064584  jal         func_191610
    ctx->pc = 0x192258u;
    SET_GPR_U32(ctx, 31, 0x192260u);
    ctx->pc = 0x19225Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192258u;
    // 0x19225c: 0x3a1001c0  xori        $s0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)448);
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192258u, 0x192260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192260u;
label_192260:
    // 0x192260: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x192260u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x192264: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192264u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192268: 0xae3000b0  sw          $s0, 0xB0($s1)
    ctx->pc = 0x192268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 16));
    // 0x19226c: 0x25ef8ff0  addiu       $t7, $t7, -0x7010
    ctx->pc = 0x19226cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938608));
    // 0x192270: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x192270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x192274: 0xae2f0050  sw          $t7, 0x50($s1)
    ctx->pc = 0x192274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 15));
    // 0x192278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19227c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19227cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192280: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192280u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192284: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192284u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192288: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x192288u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19228c: 0x25ef86d8  addiu       $t7, $t7, -0x7928
    ctx->pc = 0x19228cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936280));
    // 0x192290: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x192290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x192294: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x192294u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x192298: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x192298u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19229c: 0x8064704  j           func_191C10
    ctx->pc = 0x19229Cu;
    ctx->pc = 0x1922A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19229Cu;
    // 0x1922a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x1922A4u;
    // 0x1922a4: 0x0  nop
    ctx->pc = 0x1922a4u;
    // NOP
    ctx->pc = 0x1922a8u;
}
