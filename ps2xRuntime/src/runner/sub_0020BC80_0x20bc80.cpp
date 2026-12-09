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

// Function: sub_0020BC80
// Address: 0x20bc80 - 0x20bd30
void sub_0020BC80_0x20bc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BC80_0x20bc80");
#endif

    switch (ctx->pc) {
        case 0x20bcc0u: goto label_20bcc0;
        case 0x20bcc8u: goto label_20bcc8;
        case 0x20bd08u: goto label_20bd08;
        default: break;
    }

    ctx->pc = 0x20bc80u;

    // 0x20bc80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20bc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20bc84: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20bc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20bc88: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x20bc88u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    // 0x20bc8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20bc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20bc90: 0x8e2544e4  lw          $a1, 0x44E4($s1)
    ctx->pc = 0x20bc90u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3444E4u));
    // 0x20bc94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20bc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20bc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20bc9c: 0x28a2007e  slti        $v0, $a1, 0x7E
    ctx->pc = 0x20bc9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)126) ? 1 : 0);
    // 0x20bca0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20BCA0u;
    {
        const bool branch_taken_0x20bca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BCA0u;
        // 0x20bca4: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bca0) {
            ctx->pc = 0x20BCC8u;
            goto label_20bcc8;
        }
    }
    ctx->pc = 0x20BCA8u;
    // 0x20bca8: 0x3c120046  lui         $s2, 0x46
    ctx->pc = 0x20bca8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)70 << 16));
    // 0x20bcac: 0xae2044e4  sw          $zero, 0x44E4($s1)
    ctx->pc = 0x20bcacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17636), GPR_U32(ctx, 0));
    // 0x20bcb0: 0x2642a600  addiu       $v0, $s2, -0x5A00
    ctx->pc = 0x20bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294944256));
    // 0x20bcb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20bcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bcb8: 0xc08579a  jal         func_215E68
    ctx->pc = 0x20BCB8u;
    SET_GPR_U32(ctx, 31, 0x20BCC0u);
    ctx->pc = 0x20BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BCB8u;
    // 0x20bcbc: 0xa040007f  sb          $zero, 0x7F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 127), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E68u, 0x20BCB8u, 0x20BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BCC0u;
label_20bcc0:
    // 0x20bcc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20BCC0u;
    {
        const bool branch_taken_0x20bcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BCC0u;
        // 0x20bcc4: 0x8e2544e4  lw          $a1, 0x44E4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17636)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bcc0) {
            ctx->pc = 0x20BCCCu;
            goto label_20bccc;
        }
    }
    ctx->pc = 0x20BCC8u;
label_20bcc8:
    // 0x20bcc8: 0x3c120046  lui         $s2, 0x46
    ctx->pc = 0x20bcc8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)70 << 16));
label_20bccc:
    // 0x20bccc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x20bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20bcd0: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x20BCD0u;
    {
        const bool branch_taken_0x20bcd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x20BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BCD0u;
        // 0x20bcd4: 0x2642a600  addiu       $v0, $s2, -0x5A00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294944256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bcd0) {
            ctx->pc = 0x20BD08u;
            goto label_20bd08;
        }
    }
    ctx->pc = 0x20BCD8u;
    // 0x20bcd8: 0x2644a600  addiu       $a0, $s2, -0x5A00
    ctx->pc = 0x20bcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294944256));
    // 0x20bcdc: 0xae2044e4  sw          $zero, 0x44E4($s1)
    ctx->pc = 0x20bcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17636), GPR_U32(ctx, 0));
    // 0x20bce0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x20bce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x20bce4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20bce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20bce8: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x20bce8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x20bcec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x20bcecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bcf0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20bcf0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bcf4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20bcf4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bcf8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20bcf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20bcfc: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x20bcfcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x20bd00: 0x808579a  j           func_215E68
    ctx->pc = 0x20BD00u;
    ctx->pc = 0x20BD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BD00u;
    // 0x20bd04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215E68u;
    sub_00215E68_0x215e68(rdram, ctx, runtime); return;
    ctx->pc = 0x20BD08u;
label_20bd08:
    // 0x20bd08: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x20bd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x20bd0c: 0xae2344e4  sw          $v1, 0x44E4($s1)
    ctx->pc = 0x20bd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17636), GPR_U32(ctx, 3));
    // 0x20bd10: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x20bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x20bd14: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x20bd14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x20bd18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20bd18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20bd1c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20bd1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bd20: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20bd20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bd24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20bd24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20bd28: 0x3e00008  jr          $ra
    ctx->pc = 0x20BD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BD28u;
        // 0x20bd2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20BD30u;
}
