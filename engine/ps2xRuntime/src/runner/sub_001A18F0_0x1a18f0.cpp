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

// Function: sub_001A18F0
// Address: 0x1a18f0 - 0x1a19b0
void sub_001A18F0_0x1a18f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A18F0_0x1a18f0");
#endif

    switch (ctx->pc) {
        case 0x1a190cu: goto label_1a190c;
        case 0x1a1978u: goto label_1a1978;
        default: break;
    }

    ctx->pc = 0x1a18f0u;

    // 0x1a18f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a18f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a18f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a18f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a18f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a18f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a18fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a18fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1900: 0x8f919ba0  lw          $s1, -0x6460($gp)
    ctx->pc = 0x1a1900u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a1904: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1A1904u;
    {
        const bool branch_taken_0x1a1904 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1904) {
            ctx->pc = 0x1A1998u;
            goto label_1a1998;
        }
    }
    ctx->pc = 0x1A190Cu;
label_1a190c:
    // 0x1a190c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x1a190cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1a1910: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A1910u;
    {
        const bool branch_taken_0x1a1910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1910) {
            ctx->pc = 0x1A1988u;
            goto label_1a1988;
        }
    }
    ctx->pc = 0x1A1918u;
    // 0x1a1918: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1a1918u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a191c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a191cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a1920: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x1a1920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x1a1924: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a1924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a1928: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1a1928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a192c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a192cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a1930: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A1930u;
    {
        const bool branch_taken_0x1a1930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1930) {
            ctx->pc = 0x1A1970u;
            goto label_1a1970;
        }
    }
    ctx->pc = 0x1A1938u;
    // 0x1a1938: 0x28810023  slti        $at, $a0, 0x23
    ctx->pc = 0x1a1938u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a193c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1A193Cu;
    {
        const bool branch_taken_0x1a193c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a193c) {
            ctx->pc = 0x1A1970u;
            goto label_1a1970;
        }
    }
    ctx->pc = 0x1A1944u;
    // 0x1a1944: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1A1944u;
    {
        const bool branch_taken_0x1a1944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1944) {
            ctx->pc = 0x1A1970u;
            goto label_1a1970;
        }
    }
    ctx->pc = 0x1A194Cu;
    // 0x1a194c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1a194cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1a1950: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1a1950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a1954: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a1954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a1958: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1a1958u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a195c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a195cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a1960: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1960u;
    {
        const bool branch_taken_0x1a1960 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1a1960) {
            ctx->pc = 0x1A1970u;
            goto label_1a1970;
        }
    }
    ctx->pc = 0x1A1968u;
    // 0x1a1968: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x1a1968u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a196c: 0x0  nop
    ctx->pc = 0x1a196cu;
    // NOP
label_1a1970:
    // 0x1a1970: 0xc068694  jal         func_1A1A50
    ctx->pc = 0x1A1970u;
    SET_GPR_U32(ctx, 31, 0x1A1978u);
    ctx->pc = 0x1A1974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1970u;
    // 0x1a1974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1A50u, 0x1A1970u, 0x1A1978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1978u;
label_1a1978:
    // 0x1a1978: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x1a1978u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a197c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a197cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a1980: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x1a1980u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a1984: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a1984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1a1988:
    // 0x1a1988: 0x8e310024  lw          $s1, 0x24($s1)
    ctx->pc = 0x1a1988u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1a198c: 0x1620ffdf  bnez        $s1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1A198Cu;
    {
        const bool branch_taken_0x1a198c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a198c) {
            ctx->pc = 0x1A190Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a190c;
        }
    }
    ctx->pc = 0x1A1994u;
    // 0x1a1994: 0x0  nop
    ctx->pc = 0x1a1994u;
    // NOP
label_1a1998:
    // 0x1a1998: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a1998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a199c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a199cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a19a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a19a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a19a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A19A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A19A4u;
        // 0x1a19a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A19A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A19ACu;
    // 0x1a19ac: 0x0  nop
    ctx->pc = 0x1a19acu;
    // NOP
    ctx->pc = 0x1a19b0u;
}
