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

// Function: sub_001B7900
// Address: 0x1b7900 - 0x1b79b0
void sub_001B7900_0x1b7900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7900_0x1b7900");
#endif

    switch (ctx->pc) {
        case 0x1b7944u: goto label_1b7944;
        case 0x1b7950u: goto label_1b7950;
        case 0x1b7974u: goto label_1b7974;
        case 0x1b7980u: goto label_1b7980;
        default: break;
    }

    ctx->pc = 0x1b7900u;

    // 0x1b7900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7904: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x1b7904u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7908: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b7908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b790c: 0x2406007e  addiu       $a2, $zero, 0x7E
    ctx->pc = 0x1b790cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x1b7910: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b7910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b7914: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b7914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b7918: 0xe8902  srl         $s1, $t6, 4
    ctx->pc = 0x1b7918u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
    // 0x1b791c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b791cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b7920: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b7920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7924: 0x117900  sll         $t7, $s1, 4
    ctx->pc = 0x1b7924u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1b7928: 0x11ee000b  beq         $t7, $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x1B7928u;
    {
        const bool branch_taken_0x1b7928 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7928u;
        // 0x1b792c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7928) {
            ctx->pc = 0x1B7958u;
            goto label_1b7958;
        }
    }
    ctx->pc = 0x1B7930u;
    // 0x1b7930: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b7930u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b7934: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b7934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b7938: 0x24a5dd70  addiu       $a1, $a1, -0x2290
    ctx->pc = 0x1b7938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958448));
    // 0x1b793c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B793Cu;
    SET_GPR_U32(ctx, 31, 0x1B7944u);
    ctx->pc = 0x1B7940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B793Cu;
    // 0x1b7940: 0x2484dd60  addiu       $a0, $a0, -0x22A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B793Cu, 0x1B7944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7944u;
label_1b7944:
    // 0x1b7944: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b7944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b7948: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B7948u;
    SET_GPR_U32(ctx, 31, 0x1B7950u);
    ctx->pc = 0x1B794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7948u;
    // 0x1b794c: 0x2484dda0  addiu       $a0, $a0, -0x2260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B7948u, 0x1B7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7950u;
label_1b7950:
    // 0x1b7950: 0x0  nop
    ctx->pc = 0x1b7950u;
    // NOP
    // 0x1b7954: 0xd  break       0
    ctx->pc = 0x1b7954u;
    runtime->handleBreak(rdram, ctx);
label_1b7958:
    // 0x1b7958: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B7958u;
    {
        const bool branch_taken_0x1b7958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7958u;
        // 0x1b795c: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7958) {
            ctx->pc = 0x1B7988u;
            goto label_1b7988;
        }
    }
    ctx->pc = 0x1B7960u;
    // 0x1b7960: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b7960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b7964: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x1b7964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1b7968: 0x24a5dd70  addiu       $a1, $a1, -0x2290
    ctx->pc = 0x1b7968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958448));
    // 0x1b796c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B796Cu;
    SET_GPR_U32(ctx, 31, 0x1B7974u);
    ctx->pc = 0x1B7970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B796Cu;
    // 0x1b7970: 0x2484dd60  addiu       $a0, $a0, -0x22A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B796Cu, 0x1B7974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7974u;
label_1b7974:
    // 0x1b7974: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b7974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b7978: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B7978u;
    SET_GPR_U32(ctx, 31, 0x1B7980u);
    ctx->pc = 0x1B797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7978u;
    // 0x1b797c: 0x2484dda0  addiu       $a0, $a0, -0x2260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B7978u, 0x1B7980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7980u;
label_1b7980:
    // 0x1b7980: 0x0  nop
    ctx->pc = 0x1b7980u;
    // NOP
    // 0x1b7984: 0xd  break       0
    ctx->pc = 0x1b7984u;
    runtime->handleBreak(rdram, ctx);
label_1b7988:
    // 0x1b7988: 0x240f0070  addiu       $t7, $zero, 0x70
    ctx->pc = 0x1b7988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1b798c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b798cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7990: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x1b7990u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1b7994: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b7994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b7998: 0xa64f0014  sh          $t7, 0x14($s2)
    ctx->pc = 0x1b7998u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 15));
    // 0x1b799c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b799cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b79a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b79a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b79a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B79A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B79A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B79A4u;
        // 0x1b79a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B79A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B79ACu;
    // 0x1b79ac: 0x0  nop
    ctx->pc = 0x1b79acu;
    // NOP
    ctx->pc = 0x1b79b0u;
}
