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

// Function: sub_001ABFA0
// Address: 0x1abfa0 - 0x1ac090
void sub_001ABFA0_0x1abfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ABFA0_0x1abfa0");
#endif

    switch (ctx->pc) {
        case 0x1ac000u: goto label_1ac000;
        case 0x1ac02cu: goto label_1ac02c;
        case 0x1ac048u: goto label_1ac048;
        case 0x1ac04cu: goto label_1ac04c;
        case 0x1ac054u: goto label_1ac054;
        case 0x1ac070u: goto label_1ac070;
        default: break;
    }

    ctx->pc = 0x1abfa0u;

    // 0x1abfa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1abfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1abfa4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1abfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1abfa8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1abfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1abfac: 0x24631dd0  addiu       $v1, $v1, 0x1DD0
    ctx->pc = 0x1abfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7632));
    // 0x1abfb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1abfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1abfb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1abfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1abfb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1abfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1abfbc: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x1abfbcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1abfc0: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1abfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1abfc4: 0x28c10017  slti        $at, $a2, 0x17
    ctx->pc = 0x1abfc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1abfc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1abfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1abfcc: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1ABFCCu;
    {
        const bool branch_taken_0x1abfcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFCCu;
        // 0x1abfd0: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abfcc) {
            ctx->pc = 0x1AC070u;
            goto label_1ac070;
        }
    }
    ctx->pc = 0x1ABFD4u;
    // 0x1abfd4: 0x12000026  beqz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1ABFD4u;
    {
        const bool branch_taken_0x1abfd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abfd4) {
            ctx->pc = 0x1AC070u;
            goto label_1ac070;
        }
    }
    ctx->pc = 0x1ABFDCu;
    // 0x1abfdc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1abfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1abfe0: 0x92030065  lbu         $v1, 0x65($s0)
    ctx->pc = 0x1abfe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 101)));
    // 0x1abfe4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1abfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1abfe8: 0xa2030065  sb          $v1, 0x65($s0)
    ctx->pc = 0x1abfe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x1abfec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1abfecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1abff0: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABFF0u;
    {
        const bool branch_taken_0x1abff0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1abff0) {
            ctx->pc = 0x1AC000u;
            goto label_1ac000;
        }
    }
    ctx->pc = 0x1ABFF8u;
    // 0x1abff8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1ABFF8u;
    {
        const bool branch_taken_0x1abff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFF8u;
        // 0x1abffc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abff8) {
            ctx->pc = 0x1AC074u;
            goto label_1ac074;
        }
    }
    ctx->pc = 0x1AC000u;
label_1ac000:
    // 0x1ac000: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x1AC000u;
    {
        const bool branch_taken_0x1ac000 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac000) {
            ctx->pc = 0x1AC040u;
            goto label_1ac040;
        }
    }
    ctx->pc = 0x1AC008u;
    // 0x1ac008: 0x92040064  lbu         $a0, 0x64($s0)
    ctx->pc = 0x1ac008u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x1ac00c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ac00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac010: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AC010u;
    {
        const bool branch_taken_0x1ac010 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ac010) {
            ctx->pc = 0x1AC034u;
            goto label_1ac034;
        }
    }
    ctx->pc = 0x1AC018u;
    // 0x1ac018: 0x92030067  lbu         $v1, 0x67($s0)
    ctx->pc = 0x1ac018u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 103)));
    // 0x1ac01c: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x1ac01cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ac020: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC020u;
    {
        const bool branch_taken_0x1ac020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC020u;
        // 0x1ac024: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac020) {
            ctx->pc = 0x1AC048u;
            goto label_1ac048;
        }
    }
    ctx->pc = 0x1AC028u;
    // 0x1ac028: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1ac028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1ac02c:
    // 0x1ac02c: 0xa2030010  sb          $v1, 0x10($s0)
    ctx->pc = 0x1ac02cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ac030: 0xa2000064  sb          $zero, 0x64($s0)
    ctx->pc = 0x1ac030u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 0));
label_1ac034:
    // 0x1ac034: 0xa2000065  sb          $zero, 0x65($s0)
    ctx->pc = 0x1ac034u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ac038: 0x92030066  lbu         $v1, 0x66($s0)
    ctx->pc = 0x1ac038u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x1ac03c: 0xa3839bf0  sb          $v1, -0x6410($gp)
    ctx->pc = 0x1ac03cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941680), (uint8_t)GPR_U32(ctx, 3));
label_1ac040:
    // 0x1ac040: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1AC040u;
    {
        const bool branch_taken_0x1ac040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC040u;
        // 0x1ac044: 0xa2000065  sb          $zero, 0x65($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac040) {
            ctx->pc = 0x1AC070u;
            goto label_1ac070;
        }
    }
    ctx->pc = 0x1AC048u;
label_1ac048:
    // 0x1ac048: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1ac048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ac04c:
    // 0x1ac04c: 0xc05eb2c  jal         func_17ACB0
    ctx->pc = 0x1AC04Cu;
    SET_GPR_U32(ctx, 31, 0x1AC054u);
    ctx->pc = 0x1AC050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC04Cu;
    // 0x1ac050: 0x9644006a  lhu         $a0, 0x6A($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 106)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB0u, 0x1AC04Cu, 0x1AC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC054u;
label_1ac054:
    // 0x1ac054: 0x92030067  lbu         $v1, 0x67($s0)
    ctx->pc = 0x1ac054u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 103)));
    // 0x1ac058: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ac058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ac05c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1ac05cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ac060: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AC060u;
    {
        const bool branch_taken_0x1ac060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC060u;
        // 0x1ac064: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac060) {
            ctx->pc = 0x1AC04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac04c;
        }
    }
    ctx->pc = 0x1AC068u;
    // 0x1ac068: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1AC068u;
    {
        const bool branch_taken_0x1ac068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC068u;
        // 0x1ac06c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac068) {
            ctx->pc = 0x1AC02Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac02c;
        }
    }
    ctx->pc = 0x1AC070u;
label_1ac070:
    // 0x1ac070: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ac070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ac074:
    // 0x1ac074: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ac074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ac078: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ac078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac07c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ac07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac080: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC080u;
        // 0x1ac084: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC088u;
    // 0x1ac088: 0x0  nop
    ctx->pc = 0x1ac088u;
    // NOP
    // 0x1ac08c: 0x0  nop
    ctx->pc = 0x1ac08cu;
    // NOP
    ctx->pc = 0x1ac090u;
}
