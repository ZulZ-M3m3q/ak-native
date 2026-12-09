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

// Function: sub_001DD958
// Address: 0x1dd958 - 0x1dda20
void sub_001DD958_0x1dd958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD958_0x1dd958");
#endif

    switch (ctx->pc) {
        case 0x1dd970u: goto label_1dd970;
        case 0x1dd9d8u: goto label_1dd9d8;
        default: break;
    }

    ctx->pc = 0x1dd958u;

    // 0x1dd958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dd958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dd95c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dd95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dd960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dd964: 0xac820828  sw          $v0, 0x828($a0)
    ctx->pc = 0x1dd964u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2088), GPR_U32(ctx, 2));
    // 0x1dd968: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1DD968u;
    SET_GPR_U32(ctx, 31, 0x1DD970u);
    ctx->pc = 0x1DD96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD968u;
    // 0x1dd96c: 0xac8001c0  sw          $zero, 0x1C0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 448), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1DD968u, 0x1DD970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD970u;
label_1dd970:
    // 0x1dd970: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1dd970u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd974: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x1dd974u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd978: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x1dd978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x1dd97c: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1dd97cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1dd980: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1dd980u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1dd984: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x1dd984u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x1dd988: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1dd988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd98c: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1dd98cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd990: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x1dd990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x1dd994: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x1dd994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x1dd998: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1dd998u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3)); // MMIO: 0x1000f590
    // 0x1dd99c: 0x34a5b400  ori         $a1, $a1, 0xB400
    ctx->pc = 0x1dd99cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)46080);
    // 0x1dd9a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1dd9a0u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0)); // MMIO: 0x1000b000
    // 0x1dd9a4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dd9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd9a8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1dd9a8u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 0)); // MMIO: 0x1000b400
    // 0x1dd9ac: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x1dd9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x1dd9b0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1dd9b0u;
    runtime->Store32(rdram, ctx, 0x1000D400u, GPR_U32(ctx, 0)); // MMIO: 0x1000d400
    // 0x1dd9b4: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x1dd9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x1dd9b8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1dd9b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1dd9bc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1dd9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1dd9c0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1dd9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1dd9c4: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1dd9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x1dd9c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD9C8u;
    {
        const bool branch_taken_0x1dd9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD9C8u;
        // 0x1dd9cc: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd9c8) {
            ctx->pc = 0x1DD9DCu;
            goto label_1dd9dc;
        }
    }
    ctx->pc = 0x1DD9D0u;
    // 0x1dd9d0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1DD9D0u;
    SET_GPR_U32(ctx, 31, 0x1DD9D8u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1DD9D0u, 0x1DD9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD9D8u;
label_1dd9d8:
    // 0x1dd9d8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dd9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_1dd9dc:
    // 0x1dd9dc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1dd9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd9e0: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x1dd9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x1dd9e4: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x1dd9e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x1dd9e8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1dd9e8u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0)); // MMIO: 0x1000b020
    // 0x1dd9ec: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dd9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1dd9f0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1dd9f0u;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 0)); // MMIO: 0x1000b420
    // 0x1dd9f4: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x1dd9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
    // 0x1dd9f8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1dd9f8u;
    runtime->Store32(rdram, ctx, 0x1000D420u, GPR_U32(ctx, 0)); // MMIO: 0x1000d420
    // 0x1dd9fc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dd9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1dda00: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x1dda00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x1dda04: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1dda04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1dda08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dda08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dda0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dda0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dda10: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1dda10u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 3)); // MMIO: 0x10002010
    // 0x1dda14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dda14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dda18: 0x80793e8  j           func_1E4FA0
    ctx->pc = 0x1DDA18u;
    ctx->pc = 0x1DDA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDA18u;
    // 0x1dda1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4FA0u;
    sceIpuSync_0x1e4fa0(rdram, ctx, runtime); return;
    ctx->pc = 0x1DDA20u;
}
