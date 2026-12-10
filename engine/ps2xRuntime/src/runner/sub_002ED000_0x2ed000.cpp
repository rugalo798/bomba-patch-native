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

// Function: sub_002ED000
// Address: 0x2ed000 - 0x2ed0a0
void sub_002ED000_0x2ed000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED000_0x2ed000");
#endif

    switch (ctx->pc) {
        case 0x2ed08cu: goto label_2ed08c;
        case 0x2ed094u: goto label_2ed094;
        default: break;
    }

    ctx->pc = 0x2ed000u;

    // 0x2ed000: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ed000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ed004: 0x904388a8  lbu         $v1, -0x7758($v0)
    ctx->pc = 0x2ed004u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2ed008: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ed008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ed00c: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2ED00Cu;
    {
        const bool branch_taken_0x2ed00c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ed00c) {
            ctx->pc = 0x2ED08Cu;
            goto label_2ed08c;
        }
    }
    ctx->pc = 0x2ED014u;
    // 0x2ed014: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2ED014u;
    {
        const bool branch_taken_0x2ed014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed014) {
            ctx->pc = 0x2ED08Cu;
            goto label_2ed08c;
        }
    }
    ctx->pc = 0x2ED01Cu;
    // 0x2ed01c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ED01Cu;
    {
        const bool branch_taken_0x2ed01c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ed01c) {
            ctx->pc = 0x2ED020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED01Cu;
            // 0x2ed020: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED030u;
            goto label_2ed030;
        }
    }
    ctx->pc = 0x2ED024u;
    // 0x2ed024: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ed024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ed028: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ed028u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ed02c: 0x2810  mfhi        $a1
    ctx->pc = 0x2ed02cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2ed030:
    // 0x2ed030: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2ed030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2ed034: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ed034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ed038: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2ed038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2ed03c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2ed03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2ed040: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2ed040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2ed044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ed048: 0xc44000e0  lwc1        $f0, 0xE0($v0)
    ctx->pc = 0x2ed048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ed04c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2ed04cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2ed050: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x2ed050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x2ed054: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ed054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ed058: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ed058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ed05c: 0x0  nop
    ctx->pc = 0x2ed05cu;
    // NOP
    // 0x2ed060: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2ed060u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ed064: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x2ED064u;
    {
        const bool branch_taken_0x2ed064 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ed064) {
            ctx->pc = 0x2ED094u;
            goto label_2ed094;
        }
    }
    ctx->pc = 0x2ED06Cu;
    // 0x2ed06c: 0x90820054  lbu         $v0, 0x54($a0)
    ctx->pc = 0x2ed06cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x2ed070: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ED070u;
    {
        const bool branch_taken_0x2ed070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed070) {
            ctx->pc = 0x2ED094u;
            goto label_2ed094;
        }
    }
    ctx->pc = 0x2ED078u;
    // 0x2ed078: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ed07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ed080: 0x2463ce30  addiu       $v1, $v1, -0x31D0
    ctx->pc = 0x2ed080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954544));
    // 0x2ed084: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2ED084u;
    {
        const bool branch_taken_0x2ed084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED084u;
        // 0x2ed088: 0xac830058  sw          $v1, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed084) {
            ctx->pc = 0x2ED098u;
            goto label_2ed098;
        }
    }
    ctx->pc = 0x2ED08Cu;
label_2ed08c:
    // 0x2ed08c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2ED08Cu;
    {
        const bool branch_taken_0x2ed08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED08Cu;
        // 0x2ed090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed08c) {
            ctx->pc = 0x2ED098u;
            goto label_2ed098;
        }
    }
    ctx->pc = 0x2ED094u;
label_2ed094:
    // 0x2ed094: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ed094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ed098:
    // 0x2ed098: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED0A0u;
}
