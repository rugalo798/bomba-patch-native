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

// Function: sub_00133370
// Address: 0x133370 - 0x133460
void sub_00133370_0x133370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133370_0x133370");
#endif

    switch (ctx->pc) {
        case 0x1333a8u: goto label_1333a8;
        case 0x13340cu: goto label_13340c;
        case 0x133440u: goto label_133440;
        default: break;
    }

    ctx->pc = 0x133370u;

    // 0x133370: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x133370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x133374: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x133374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x133378: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x133378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13337c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13337cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x133380: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x133380u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133384: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x133384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x133388: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x133388u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13338c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133390: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x133390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133394: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133398: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x133398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13339c: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x13339cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1333a0: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x1333A0u;
    SET_GPR_U32(ctx, 31, 0x1333A8u);
    ctx->pc = 0x1333A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1333A0u;
    // 0x1333a4: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x1333A0u, 0x1333A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1333A8u;
label_1333a8:
    // 0x1333a8: 0x8e860010  lw          $a2, 0x10($s4)
    ctx->pc = 0x1333a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1333ac: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x1333acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1333b0: 0x8e870014  lw          $a3, 0x14($s4)
    ctx->pc = 0x1333b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1333b4: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x1333b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1333b8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1333b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1333bc: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x1333bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x1333c0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1333c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1333c4: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x1333c4u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1333c8: 0x2010  mfhi        $a0
    ctx->pc = 0x1333c8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1333cc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x1333ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1333d0: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x1333d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1333d4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1333d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1333d8: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x1333d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1333dc: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x1333dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x1333e0: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x1333e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1333e4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1333e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1333e8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1333E8u;
    {
        const bool branch_taken_0x1333e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1333e8) {
            ctx->pc = 0x1333ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1333E8u;
            // 0x1333ec: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13340Cu;
            goto label_13340c;
        }
    }
    ctx->pc = 0x1333F0u;
    // 0x1333f0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1333f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1333f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1333f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1333f8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1333f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1333fc: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1333fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x133400: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x133400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x133404: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x133404u;
    {
        const bool branch_taken_0x133404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133404u;
        // 0x133408: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133404) {
            ctx->pc = 0x133438u;
            goto label_133438;
        }
    }
    ctx->pc = 0x13340Cu;
label_13340c:
    // 0x13340c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13340cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x133410: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x133410u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x133414: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x133414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x133418: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x133418u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13341c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x13341cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x133420: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x133420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x133424: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x133424u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x133428: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x133428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x13342c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x13342cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x133430: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x133430u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x133434: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x133434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_133438:
    // 0x133438: 0xc0414e0  jal         func_105380
    ctx->pc = 0x133438u;
    SET_GPR_U32(ctx, 31, 0x133440u);
    ctx->pc = 0x13343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133438u;
    // 0x13343c: 0x8e840040  lw          $a0, 0x40($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x133438u, 0x133440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133440u;
label_133440:
    // 0x133440: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x133440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x133444: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x133444u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x133448: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x133448u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13344c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13344cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133450: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x133450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133454: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133458: 0x3e00008  jr          $ra
    ctx->pc = 0x133458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133458u;
        // 0x13345c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133460u;
}
