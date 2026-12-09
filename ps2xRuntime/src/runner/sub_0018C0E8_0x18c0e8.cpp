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

// Function: sub_0018C0E8
// Address: 0x18c0e8 - 0x18c200
void sub_0018C0E8_0x18c0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C0E8_0x18c0e8");
#endif

    switch (ctx->pc) {
        case 0x18c120u: goto label_18c120;
        case 0x18c148u: goto label_18c148;
        case 0x18c1dcu: goto label_18c1dc;
        default: break;
    }

    ctx->pc = 0x18c0e8u;

    // 0x18c0e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18c0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18c0ec: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x18c0ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x18c0f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c0f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c0f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18c0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18c0f8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18c0f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18c0fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c0fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c100: 0x8c8f1ba0  lw          $t7, 0x1BA0($a0)
    ctx->pc = 0x18c100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7072)));
    // 0x18c104: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x18C104u;
    {
        const bool branch_taken_0x18c104 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C104u;
        // 0x18c108: 0x8c8a1108  lw          $t2, 0x1108($a0) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c104) {
            ctx->pc = 0x18C120u;
            goto label_18c120;
        }
    }
    ctx->pc = 0x18C10Cu;
    // 0x18c10c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c10cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c110: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18c110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c114: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x18c114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18c118: 0x8062d46  j           func_18B518
    ctx->pc = 0x18C118u;
    ctx->pc = 0x18C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C118u;
    // 0x18c11c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B518u, 0x18C118u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18C120u;
label_18c120:
    // 0x18c120: 0x8d4e0000  lw          $t6, 0x0($t2)
    ctx->pc = 0x18c120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x18c124: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x18c124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18c128: 0x55cf0030  bnel        $t6, $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x18C128u;
    {
        const bool branch_taken_0x18c128 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x18c128) {
            ctx->pc = 0x18C12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C128u;
            // 0x18c12c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C1ECu;
            goto label_18c1ec;
        }
    }
    ctx->pc = 0x18C130u;
    // 0x18c130: 0x248c118c  addiu       $t4, $a0, 0x118C
    ctx->pc = 0x18c130u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 4492));
    // 0x18c134: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18c134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c138: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18c138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18c13c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18c13cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c140: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x18c140u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18c144: 0x240b007f  addiu       $t3, $zero, 0x7F
    ctx->pc = 0x18c144u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_18c148:
    // 0x18c148: 0x918d000c  lbu         $t5, 0xC($t4)
    ctx->pc = 0x18c148u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x18c14c: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x18c14cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
    // 0x18c150: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x18c150u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x18c154: 0x15e8000a  bne         $t7, $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x18C154u;
    {
        const bool branch_taken_0x18c154 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 8));
        ctx->pc = 0x18C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C154u;
        // 0x18c158: 0xd7e00  sll         $t7, $t5, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c154) {
            ctx->pc = 0x18C180u;
            goto label_18c180;
        }
    }
    ctx->pc = 0x18C15Cu;
    // 0x18c15c: 0x8d4f0014  lw          $t7, 0x14($t2)
    ctx->pc = 0x18c15cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x18c160: 0x8d8e0010  lw          $t6, 0x10($t4)
    ctx->pc = 0x18c160u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x18c164: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x18c164u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x18c168: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18C168u;
    {
        const bool branch_taken_0x18c168 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C168u;
        // 0x18c16c: 0xd7e00  sll         $t7, $t5, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c168) {
            ctx->pc = 0x18C180u;
            goto label_18c180;
        }
    }
    ctx->pc = 0x18C170u;
    // 0x18c170: 0xa186000c  sb          $a2, 0xC($t4)
    ctx->pc = 0x18c170u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x18c174: 0xae071b98  sw          $a3, 0x1B98($s0)
    ctx->pc = 0x18c174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7064), GPR_U32(ctx, 7));
    // 0x18c178: 0x918d000c  lbu         $t5, 0xC($t4)
    ctx->pc = 0x18c178u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x18c17c: 0xd7e00  sll         $t7, $t5, 24
    ctx->pc = 0x18c17cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
label_18c180:
    // 0x18c180: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x18c180u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x18c184: 0x55e90007  bnel        $t7, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18C184u;
    {
        const bool branch_taken_0x18c184 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 9));
        if (branch_taken_0x18c184) {
            ctx->pc = 0x18C188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C184u;
            // 0x18c188: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C1A4u;
            goto label_18c1a4;
        }
    }
    ctx->pc = 0x18C18Cu;
    // 0x18c18c: 0x8d8e0010  lw          $t6, 0x10($t4)
    ctx->pc = 0x18c18cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x18c190: 0x8d4f0018  lw          $t7, 0x18($t2)
    ctx->pc = 0x18c190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x18c194: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x18c194u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x18c198: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18C198u;
    {
        const bool branch_taken_0x18c198 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c198) {
            ctx->pc = 0x18C19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18C198u;
            // 0x18c19c: 0xa180000c  sb          $zero, 0xC($t4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 12), 12), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18C1A0u;
            goto label_18c1a0;
        }
    }
    ctx->pc = 0x18C1A0u;
label_18c1a0:
    // 0x18c1a0: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x18c1a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
label_18c1a4:
    // 0x18c1a4: 0x561ffe8  bgez        $t3, . + 4 + (-0x18 << 2)
    ctx->pc = 0x18C1A4u;
    {
        const bool branch_taken_0x18c1a4 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x18C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C1A4u;
        // 0x18c1a8: 0x258c0014  addiu       $t4, $t4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c1a4) {
            ctx->pc = 0x18C148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c148;
        }
    }
    ctx->pc = 0x18C1ACu;
    // 0x18c1ac: 0x8e0f1ba4  lw          $t7, 0x1BA4($s0)
    ctx->pc = 0x18c1acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7076)));
    // 0x18c1b0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x18C1B0u;
    {
        const bool branch_taken_0x18c1b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C1B0u;
        // 0x18c1b4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c1b0) {
            ctx->pc = 0x18C1DCu;
            goto label_18c1dc;
        }
    }
    ctx->pc = 0x18C1B8u;
    // 0x18c1b8: 0x86060038  lh          $a2, 0x38($s0)
    ctx->pc = 0x18c1b8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x18c1bc: 0x25efb784  addiu       $t7, $t7, -0x487C
    ctx->pc = 0x18c1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948740));
    // 0x18c1c0: 0x8607003a  lh          $a3, 0x3A($s0)
    ctx->pc = 0x18c1c0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x18c1c4: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x18c1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18c1c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1cc: 0x8e051ba8  lw          $a1, 0x1BA8($s0)
    ctx->pc = 0x18c1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7080)));
    // 0x18c1d0: 0x240803e8  addiu       $t0, $zero, 0x3E8
    ctx->pc = 0x18c1d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x18c1d4: 0xc062dfa  jal         func_18B7E8
    ctx->pc = 0x18C1D4u;
    SET_GPR_U32(ctx, 31, 0x18C1DCu);
    ctx->pc = 0x18C1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C1D4u;
    // 0x18c1d8: 0x24090040  addiu       $t1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B7E8u, 0x18C1D4u, 0x18C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C1DCu;
label_18c1dc:
    // 0x18c1dc: 0xc6001158  lwc1        $f0, 0x1158($s0)
    ctx->pc = 0x18c1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c1e0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x18c1e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x18c1e4: 0xe6001158  swc1        $f0, 0x1158($s0)
    ctx->pc = 0x18c1e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4440), bits); }
    // 0x18c1e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c1e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18c1ec:
    // 0x18c1ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c1ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c1f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18c1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c1f4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x18c1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18c1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x18C1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C1F8u;
        // 0x18c1fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C200u;
}
