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

// Function: sub_002F2FA0
// Address: 0x2f2fa0 - 0x2f3070
void sub_002F2FA0_0x2f2fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2FA0_0x2f2fa0");
#endif

    switch (ctx->pc) {
        case 0x2f3050u: goto label_2f3050;
        default: break;
    }

    ctx->pc = 0x2f2fa0u;

    // 0x2f2fa0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f2fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f2fa4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2fa8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2FA8u;
    {
        const bool branch_taken_0x2f2fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2fa8) {
            ctx->pc = 0x2F2FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2FA8u;
            // 0x2f2fac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2FBCu;
            goto label_2f2fbc;
        }
    }
    ctx->pc = 0x2F2FB0u;
    // 0x2f2fb0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f2fb4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f2fb4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f2fb8: 0x1810  mfhi        $v1
    ctx->pc = 0x2f2fb8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2f2fbc:
    // 0x2f2fbc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f2fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2fc0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2f2fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2f2fc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2fc8: 0x24a5dfb0  addiu       $a1, $a1, -0x2050
    ctx->pc = 0x2f2fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959024));
    // 0x2f2fcc: 0x23180  sll         $a2, $v0, 6
    ctx->pc = 0x2f2fccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f2fd0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f2fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f2fd4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2f2fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2f2fd8: 0x2463184f  addiu       $v1, $v1, 0x184F
    ctx->pc = 0x2f2fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6223));
    // 0x2f2fdc: 0x90a50013  lbu         $a1, 0x13($a1)
    ctx->pc = 0x2f2fdcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
    // 0x2f2fe0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f2fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f2fe4: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x2f2fe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x2f2fe8: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x2f2fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2f2fec: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f2fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f2ff0: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x2f2ff0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f2ff4: 0x50e20004  beql        $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F2FF4u;
    {
        const bool branch_taken_0x2f2ff4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f2ff4) {
            ctx->pc = 0x2F2FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2FF4u;
            // 0x2f2ff8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3008u;
            goto label_2f3008;
        }
    }
    ctx->pc = 0x2F2FFCu;
    // 0x2f2ffc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f2ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3000: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x2f3000u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3004: 0x2810  mfhi        $a1
    ctx->pc = 0x2f3004u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f3008:
    // 0x2f3008: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f3008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f300c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f300cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f3010: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2f3010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f3014: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f3014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f3018: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2f3018u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f301c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2f301cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2f3020: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f3020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3024: 0x90630016  lbu         $v1, 0x16($v1)
    ctx->pc = 0x2f3024u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x2f3028: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F3028u;
    {
        const bool branch_taken_0x2f3028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3028) {
            ctx->pc = 0x2F3050u;
            goto label_2f3050;
        }
    }
    ctx->pc = 0x2F3030u;
    // 0x2f3030: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2f3030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2f3034: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F3034u;
    {
        const bool branch_taken_0x2f3034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3034) {
            ctx->pc = 0x2F3050u;
            goto label_2f3050;
        }
    }
    ctx->pc = 0x2F303Cu;
    // 0x2f303c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2f303cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2f3040: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3040u;
    {
        const bool branch_taken_0x2f3040 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3040) {
            ctx->pc = 0x2F3050u;
            goto label_2f3050;
        }
    }
    ctx->pc = 0x2F3048u;
    // 0x2f3048: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F3048u;
    {
        const bool branch_taken_0x2f3048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3048u;
        // 0x2f304c: 0xa0870000  sb          $a3, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3048) {
            ctx->pc = 0x2F3064u;
            goto label_2f3064;
        }
    }
    ctx->pc = 0x2F3050u;
label_2f3050:
    // 0x2f3050: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3054: 0x24421850  addiu       $v0, $v0, 0x1850
    ctx->pc = 0x2f3054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6224));
    // 0x2f3058: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f3058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f305c: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x2f305cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f3060: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x2f3060u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
label_2f3064:
    // 0x2f3064: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3064u;
        // 0x2f3068: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F306Cu;
    // 0x2f306c: 0x0  nop
    ctx->pc = 0x2f306cu;
    // NOP
    ctx->pc = 0x2f3070u;
}
