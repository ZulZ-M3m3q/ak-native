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

// Function: sub_00165790
// Address: 0x165790 - 0x165848
void sub_00165790_0x165790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165790_0x165790");
#endif

    switch (ctx->pc) {
        case 0x1657c8u: goto label_1657c8;
        case 0x1657dcu: goto label_1657dc;
        case 0x1657e8u: goto label_1657e8;
        case 0x165800u: goto label_165800;
        case 0x16581cu: goto label_16581c;
        case 0x165828u: goto label_165828;
        default: break;
    }

    ctx->pc = 0x165790u;

label_165790:
    // 0x165790: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x165790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x165794: 0x47a00  sll         $t7, $a0, 8
    ctx->pc = 0x165794u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x165798: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x165798u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x16579c: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x16579cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1657a0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1657a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1657a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1657A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1657A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1657A4u;
        // 0x1657a8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1657A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1657ACu;
    // 0x1657ac: 0x0  nop
    ctx->pc = 0x1657acu;
    // NOP
    // 0x1657b0: 0x948f0000  lhu         $t7, 0x0($a0)
    ctx->pc = 0x1657b0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1657b4: 0xf7200  sll         $t6, $t7, 8
    ctx->pc = 0x1657b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1657b8: 0xf7a02  srl         $t7, $t7, 8
    ctx->pc = 0x1657b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 8));
    // 0x1657bc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1657bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1657c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1657C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1657C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1657C0u;
        // 0x1657c4: 0xa48f0000  sh          $t7, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1657C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1657C8u;
label_1657c8:
    // 0x1657c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1657c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1657cc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1657ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1657d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1657d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1657d4: 0xc0595e4  jal         func_165790
    ctx->pc = 0x1657D4u;
    SET_GPR_U32(ctx, 31, 0x1657DCu);
    ctx->pc = 0x1657D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1657D4u;
    // 0x1657d8: 0x42402  srl         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165790u;
    goto label_165790;
    ctx->pc = 0x1657DCu;
label_1657dc:
    // 0x1657dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1657dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657e0: 0xc0595e4  jal         func_165790
    ctx->pc = 0x1657E0u;
    SET_GPR_U32(ctx, 31, 0x1657E8u);
    ctx->pc = 0x1657E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1657E0u;
    // 0x1657e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165790u;
    goto label_165790;
    ctx->pc = 0x1657E8u;
label_1657e8:
    // 0x1657e8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1657e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1657ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1657ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1657f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1657f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1657f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1657f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1657f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1657F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1657FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1657F8u;
        // 0x1657fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1657F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165800u;
label_165800:
    // 0x165800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x165800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x165804: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x165808: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x165808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16580c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16580cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165810: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x165810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165814: 0xc0595e4  jal         func_165790
    ctx->pc = 0x165814u;
    SET_GPR_U32(ctx, 31, 0x16581Cu);
    ctx->pc = 0x165818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165814u;
    // 0x165818: 0x94840002  lhu         $a0, 0x2($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165790u;
    goto label_165790;
    ctx->pc = 0x16581Cu;
label_16581c:
    // 0x16581c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x16581cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165820: 0xc0595e4  jal         func_165790
    ctx->pc = 0x165820u;
    SET_GPR_U32(ctx, 31, 0x165828u);
    ctx->pc = 0x165824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165820u;
    // 0x165824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165790u;
    goto label_165790;
    ctx->pc = 0x165828u;
label_165828:
    // 0x165828: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x165828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16582c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16582cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165830: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x165830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x165834: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165834u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165838: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165838u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16583c: 0x3e00008  jr          $ra
    ctx->pc = 0x16583Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16583Cu;
        // 0x165840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16583Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165844u;
    // 0x165844: 0x0  nop
    ctx->pc = 0x165844u;
    // NOP
    ctx->pc = 0x165848u;
}
