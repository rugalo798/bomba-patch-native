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

// Function: sub_00205510
// Address: 0x205510 - 0x2055f0
void sub_00205510_0x205510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205510_0x205510");
#endif

    switch (ctx->pc) {
        case 0x205538u: goto label_205538;
        case 0x205540u: goto label_205540;
        case 0x20556cu: goto label_20556c;
        case 0x2055e0u: goto label_2055e0;
        default: break;
    }

    ctx->pc = 0x205510u;

    // 0x205510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x205510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x205514: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x205514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x205518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x205518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20551c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20551cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205520: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x205524: 0x90637530  lbu         $v1, 0x7530($v1)
    ctx->pc = 0x205524u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x517530u));
    // 0x205528: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x205528u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x20552c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x20552cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x205530: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x205530u;
    {
        const bool branch_taken_0x205530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x205534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205530u;
        // 0x205534: 0x26107520  addiu       $s0, $s0, 0x7520 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205530) {
            ctx->pc = 0x205540u;
            goto label_205540;
        }
    }
    ctx->pc = 0x205538u;
label_205538:
    // 0x205538: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x205538u;
    {
        const bool branch_taken_0x205538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205538u;
        // 0x20553c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205538) {
            ctx->pc = 0x2055E0u;
            goto label_2055e0;
        }
    }
    ctx->pc = 0x205540u;
label_205540:
    // 0x205540: 0x92060010  lbu         $a2, 0x10($s0)
    ctx->pc = 0x205540u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x205544: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x205544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x205548: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x205548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x20554c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x20554cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x205550: 0x64050001  daddiu      $a1, $zero, 0x1
    ctx->pc = 0x205550u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x205554: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x205554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x205558: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x205558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x20555c: 0xc31024  and         $v0, $a2, $v1
    ctx->pc = 0x20555cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x205560: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x205560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x205564: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x205564u;
    SET_GPR_U32(ctx, 31, 0x20556Cu);
    ctx->pc = 0x205568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205564u;
    // 0x205568: 0xa2020010  sb          $v0, 0x10($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x205564u, 0x20556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20556Cu;
label_20556c:
    // 0x20556c: 0x920b0010  lbu         $t3, 0x10($s0)
    ctx->pc = 0x20556cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x205570: 0x2409fffd  addiu       $t1, $zero, -0x3
    ctx->pc = 0x205570u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x205574: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x205574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x205578: 0x2407fffb  addiu       $a3, $zero, -0x5
    ctx->pc = 0x205578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x20557c: 0x30020001  andi        $v0, $zero, 0x1
    ctx->pc = 0x20557cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x205580: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x205580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x205584: 0x25040  sll         $t2, $v0, 1
    ctx->pc = 0x205584u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x205588: 0x24080  sll         $t0, $v0, 2
    ctx->pc = 0x205588u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20558c: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x20558cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x205590: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x205590u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205594: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x205594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x205598: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x205598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x20559c: 0x1694824  and         $t1, $t3, $t1
    ctx->pc = 0x20559cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) & GPR_U64(ctx, 9));
    // 0x2055a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2055a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2055a4: 0x12a4825  or          $t1, $t1, $t2
    ctx->pc = 0x2055a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 10));
    // 0x2055a8: 0xa2090010  sb          $t1, 0x10($s0)
    ctx->pc = 0x2055a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 9));
    // 0x2055ac: 0x92090010  lbu         $t1, 0x10($s0)
    ctx->pc = 0x2055acu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2055b0: 0x1273824  and         $a3, $t1, $a3
    ctx->pc = 0x2055b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) & GPR_U64(ctx, 7));
    // 0x2055b4: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x2055b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x2055b8: 0xa2070010  sb          $a3, 0x10($s0)
    ctx->pc = 0x2055b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 7));
    // 0x2055bc: 0x92070010  lbu         $a3, 0x10($s0)
    ctx->pc = 0x2055bcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2055c0: 0xe52824  and         $a1, $a3, $a1
    ctx->pc = 0x2055c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x2055c4: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x2055c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x2055c8: 0xa2050010  sb          $a1, 0x10($s0)
    ctx->pc = 0x2055c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x2055cc: 0x92050010  lbu         $a1, 0x10($s0)
    ctx->pc = 0x2055ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2055d0: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x2055d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x2055d4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2055d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2055d8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x2055D8u;
    {
        const bool branch_taken_0x2055d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2055DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2055D8u;
        // 0x2055dc: 0xa2030010  sb          $v1, 0x10($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2055d8) {
            ctx->pc = 0x205538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_205538;
        }
    }
    ctx->pc = 0x2055E0u;
label_2055e0:
    // 0x2055e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2055e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2055e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2055E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2055E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2055E4u;
        // 0x2055e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2055E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2055ECu;
    // 0x2055ec: 0x0  nop
    ctx->pc = 0x2055ecu;
    // NOP
    ctx->pc = 0x2055f0u;
}
