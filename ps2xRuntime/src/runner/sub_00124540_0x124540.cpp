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

// Function: sub_00124540
// Address: 0x124540 - 0x1245e0
void sub_00124540_0x124540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124540_0x124540");
#endif

    ctx->pc = 0x124540u;

    // 0x124540: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x124540u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x124544: 0x2cae0002  sltiu       $t6, $a1, 0x2
    ctx->pc = 0x124544u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x124548: 0x8deba080  lw          $t3, -0x5F80($t7)
    ctx->pc = 0x124548u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x12454c: 0xe280a  movz        $a1, $zero, $t6
    ctx->pc = 0x12454cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x124550: 0x240c053c  addiu       $t4, $zero, 0x53C
    ctx->pc = 0x124550u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124554: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x124554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x124558: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x124558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12455c: 0x8d6e0040  lw          $t6, 0x40($t3)
    ctx->pc = 0x12455cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 64)));
    // 0x124560: 0xac6818  mult        $t5, $a1, $t4
    ctx->pc = 0x124560u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x124564: 0x1e57823  subu        $t7, $t7, $a1
    ctx->pc = 0x124564u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x124568: 0x1ec7818  mult        $t7, $t7, $t4
    ctx->pc = 0x124568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12456c: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x12456cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x124570: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x124570u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x124574: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x124574u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x124578: 0x8dad0338  lw          $t5, 0x338($t5)
    ctx->pc = 0x124578u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 824)));
    // 0x12457c: 0x8dec0338  lw          $t4, 0x338($t7)
    ctx->pc = 0x12457cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 824)));
    // 0x124580: 0x31ae0010  andi        $t6, $t5, 0x10
    ctx->pc = 0x124580u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16);
    // 0x124584: 0x318f0010  andi        $t7, $t4, 0x10
    ctx->pc = 0x124584u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16);
    // 0x124588: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x124588u;
    {
        const bool branch_taken_0x124588 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124588u;
        // 0x12458c: 0xe100a  movz        $v0, $zero, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124588) {
            ctx->pc = 0x124598u;
            goto label_124598;
        }
    }
    ctx->pc = 0x124590u;
    // 0x124590: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x124590u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
    // 0x124594: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x124594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
label_124598:
    // 0x124598: 0x31af0020  andi        $t7, $t5, 0x20
    ctx->pc = 0x124598u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32);
    // 0x12459c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12459Cu;
    {
        const bool branch_taken_0x12459c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1245A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12459Cu;
        // 0x1245a0: 0x3c0f0008  lui         $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12459c) {
            ctx->pc = 0x1245A8u;
            goto label_1245a8;
        }
    }
    ctx->pc = 0x1245A4u;
    // 0x1245a4: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1245a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
label_1245a8:
    // 0x1245a8: 0x318f0020  andi        $t7, $t4, 0x20
    ctx->pc = 0x1245a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32);
    // 0x1245ac: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1245ACu;
    {
        const bool branch_taken_0x1245ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1245B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245ACu;
        // 0x1245b0: 0x3c0f0010  lui         $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1245ac) {
            ctx->pc = 0x1245B8u;
            goto label_1245b8;
        }
    }
    ctx->pc = 0x1245B4u;
    // 0x1245b4: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1245b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
label_1245b8:
    // 0x1245b8: 0x31af2000  andi        $t7, $t5, 0x2000
    ctx->pc = 0x1245b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)8192);
    // 0x1245bc: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1245BCu;
    {
        const bool branch_taken_0x1245bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1245C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245BCu;
        // 0x1245c0: 0x3c0f0008  lui         $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1245bc) {
            ctx->pc = 0x1245C8u;
            goto label_1245c8;
        }
    }
    ctx->pc = 0x1245C4u;
    // 0x1245c4: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1245c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
label_1245c8:
    // 0x1245c8: 0x318f2000  andi        $t7, $t4, 0x2000
    ctx->pc = 0x1245c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8192);
    // 0x1245cc: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1245CCu;
    {
        const bool branch_taken_0x1245cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1245D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245CCu;
        // 0x1245d0: 0x3c0f0010  lui         $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1245cc) {
            ctx->pc = 0x1245D8u;
            goto label_1245d8;
        }
    }
    ctx->pc = 0x1245D4u;
    // 0x1245d4: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1245d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
label_1245d8:
    // 0x1245d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1245D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1245D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1245E0u;
}
