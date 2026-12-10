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

// Function: sub_002A76D0
// Address: 0x2a76d0 - 0x2a78d0
void sub_002A76D0_0x2a76d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A76D0_0x2a76d0");
#endif

    switch (ctx->pc) {
        case 0x2a76ecu: goto label_2a76ec;
        case 0x2a773cu: goto label_2a773c;
        case 0x2a77acu: goto label_2a77ac;
        case 0x2a77b4u: goto label_2a77b4;
        case 0x2a77bcu: goto label_2a77bc;
        case 0x2a7810u: goto label_2a7810;
        case 0x2a7824u: goto label_2a7824;
        case 0x2a7838u: goto label_2a7838;
        case 0x2a784cu: goto label_2a784c;
        case 0x2a7860u: goto label_2a7860;
        case 0x2a7870u: goto label_2a7870;
        case 0x2a7894u: goto label_2a7894;
        case 0x2a789cu: goto label_2a789c;
        case 0x2a78b8u: goto label_2a78b8;
        default: break;
    }

    ctx->pc = 0x2a76d0u;

    // 0x2a76d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a76d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a76d4: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2a76d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2a76d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a76d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a76dc: 0x24e7ea80  addiu       $a3, $a3, -0x1580
    ctx->pc = 0x2a76dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961792));
    // 0x2a76e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a76e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a76e4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2a76e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a76e8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2a76e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2a76ec:
    // 0x2a76ec: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x2a76ecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2a76f0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2a76f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2a76f4: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x2a76f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2a76f8: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x2a76f8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a76fc: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x2a76fcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a7700: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x2a7700u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x2a7704: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A7704u;
    {
        const bool branch_taken_0x2a7704 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2A7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7704u;
        // 0x2a7708: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7704) {
            ctx->pc = 0x2A76ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a76ec;
        }
    }
    ctx->pc = 0x2A770Cu;
    // 0x2a770c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a770cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a7710: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a7710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a7714: 0x9090242a  lbu         $s0, 0x242A($a0)
    ctx->pc = 0x2a7714u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5C242Au));
    // 0x2a7718: 0x8064242c  lb          $a0, 0x242C($v1)
    ctx->pc = 0x2a7718u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x5C242Cu));
    // 0x2a771c: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x2a771cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2a7720: 0x5420005c  bnel        $at, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x2A7720u;
    {
        const bool branch_taken_0x2a7720 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a7720) {
            ctx->pc = 0x2A7724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7720u;
            // 0x2a7724: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7894u;
            goto label_2a7894;
        }
    }
    ctx->pc = 0x2A7728u;
    // 0x2a7728: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2a7728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2a772c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2a772cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2a7730: 0x90630021  lbu         $v1, 0x21($v1)
    ctx->pc = 0x2a7730u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
    // 0x2a7734: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x2a7734u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2a7738: 0x1810  mfhi        $v1
    ctx->pc = 0x2a7738u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2a773c:
    // 0x2a773c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a773cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a7740: 0x90852428  lbu         $a1, 0x2428($a0)
    ctx->pc = 0x2a7740u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C2428u));
    // 0x2a7744: 0x30a40002  andi        $a0, $a1, 0x2
    ctx->pc = 0x2a7744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x2a7748: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A7748u;
    {
        const bool branch_taken_0x2a7748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7748) {
            ctx->pc = 0x2A7774u;
            goto label_2a7774;
        }
    }
    ctx->pc = 0x2A7750u;
    // 0x2a7750: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2a7750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a7754: 0x52040007  beql        $s0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A7754u;
    {
        const bool branch_taken_0x2a7754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a7754) {
            ctx->pc = 0x2A7758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7754u;
            // 0x2a7758: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7774u;
            goto label_2a7774;
        }
    }
    ctx->pc = 0x2A775Cu;
    // 0x2a775c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a775cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a7760: 0x52040004  beql        $s0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A7760u;
    {
        const bool branch_taken_0x2a7760 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a7760) {
            ctx->pc = 0x2A7764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7760u;
            // 0x2a7764: 0x30630001  andi        $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7774u;
            goto label_2a7774;
        }
    }
    ctx->pc = 0x2A7768u;
    // 0x2a7768: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2a7768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a776c: 0x52040001  beql        $s0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A776Cu;
    {
        const bool branch_taken_0x2a776c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a776c) {
            ctx->pc = 0x2A7770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A776Cu;
            // 0x2a7770: 0x30630001  andi        $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7774u;
            goto label_2a7774;
        }
    }
    ctx->pc = 0x2A7774u;
label_2a7774:
    // 0x2a7774: 0x30a40004  andi        $a0, $a1, 0x4
    ctx->pc = 0x2a7774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x2a7778: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2A7778u;
    {
        const bool branch_taken_0x2a7778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7778) {
            ctx->pc = 0x2A77C0u;
            goto label_2a77c0;
        }
    }
    ctx->pc = 0x2A7780u;
    // 0x2a7780: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2a7780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a7784: 0x5204000d  beql        $s0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A7784u;
    {
        const bool branch_taken_0x2a7784 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a7784) {
            ctx->pc = 0x2A7788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7784u;
            // 0x2a7788: 0x30630001  andi        $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A77BCu;
            goto label_2a77bc;
        }
    }
    ctx->pc = 0x2A778Cu;
    // 0x2a778c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a778cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a7790: 0x52040008  beql        $s0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A7790u;
    {
        const bool branch_taken_0x2a7790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a7790) {
            ctx->pc = 0x2A7794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7790u;
            // 0x2a7794: 0x30630001  andi        $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A77B4u;
            goto label_2a77b4;
        }
    }
    ctx->pc = 0x2A7798u;
    // 0x2a7798: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2a7798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a779c: 0x52040003  beql        $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A779Cu;
    {
        const bool branch_taken_0x2a779c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a779c) {
            ctx->pc = 0x2A77A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A779Cu;
            // 0x2a77a0: 0x30630001  andi        $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A77ACu;
            goto label_2a77ac;
        }
    }
    ctx->pc = 0x2A77A4u;
    // 0x2a77a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A77A4u;
    {
        const bool branch_taken_0x2a77a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A77A4u;
        // 0x2a77a8: 0x30a40008  andi        $a0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a77a4) {
            ctx->pc = 0x2A77C4u;
            goto label_2a77c4;
        }
    }
    ctx->pc = 0x2A77ACu;
label_2a77ac:
    // 0x2a77ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A77ACu;
    {
        const bool branch_taken_0x2a77ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A77ACu;
        // 0x2a77b0: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a77ac) {
            ctx->pc = 0x2A77C0u;
            goto label_2a77c0;
        }
    }
    ctx->pc = 0x2A77B4u;
label_2a77b4:
    // 0x2a77b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A77B4u;
    {
        const bool branch_taken_0x2a77b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A77B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A77B4u;
        // 0x2a77b8: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a77b4) {
            ctx->pc = 0x2A77C0u;
            goto label_2a77c0;
        }
    }
    ctx->pc = 0x2A77BCu;
label_2a77bc:
    // 0x2a77bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2a77bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2a77c0:
    // 0x2a77c0: 0x30a40008  andi        $a0, $a1, 0x8
    ctx->pc = 0x2a77c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
label_2a77c4:
    // 0x2a77c4: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2A77C4u;
    {
        const bool branch_taken_0x2a77c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a77c4) {
            ctx->pc = 0x2A7870u;
            goto label_2a7870;
        }
    }
    ctx->pc = 0x2A77CCu;
    // 0x2a77cc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2a77ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2a77d0: 0x52040023  beql        $s0, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2A77D0u;
    {
        const bool branch_taken_0x2a77d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a77d0) {
            ctx->pc = 0x2A77D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A77D0u;
            // 0x2a77d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7860u;
            goto label_2a7860;
        }
    }
    ctx->pc = 0x2A77D8u;
    // 0x2a77d8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2a77d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2a77dc: 0x5204001b  beql        $s0, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A77DCu;
    {
        const bool branch_taken_0x2a77dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a77dc) {
            ctx->pc = 0x2A77E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A77DCu;
            // 0x2a77e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A784Cu;
            goto label_2a784c;
        }
    }
    ctx->pc = 0x2A77E4u;
    // 0x2a77e4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2a77e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a77e8: 0x52040013  beql        $s0, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2A77E8u;
    {
        const bool branch_taken_0x2a77e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a77e8) {
            ctx->pc = 0x2A77ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A77E8u;
            // 0x2a77ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7838u;
            goto label_2a7838;
        }
    }
    ctx->pc = 0x2A77F0u;
    // 0x2a77f0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a77f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a77f4: 0x1204000b  beq         $s0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A77F4u;
    {
        const bool branch_taken_0x2a77f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a77f4) {
            ctx->pc = 0x2A7824u;
            goto label_2a7824;
        }
    }
    ctx->pc = 0x2A77FCu;
    // 0x2a77fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2a77fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a7800: 0x12040003  beq         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7800u;
    {
        const bool branch_taken_0x2a7800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a7800) {
            ctx->pc = 0x2A7810u;
            goto label_2a7810;
        }
    }
    ctx->pc = 0x2A7808u;
    // 0x2a7808: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2A7808u;
    {
        const bool branch_taken_0x2a7808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7808) {
            ctx->pc = 0x2A7870u;
            goto label_2a7870;
        }
    }
    ctx->pc = 0x2A7810u;
label_2a7810:
    // 0x2a7810: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A7810u;
    {
        const bool branch_taken_0x2a7810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a7810) {
            ctx->pc = 0x2A781Cu;
            goto label_2a781c;
        }
    }
    ctx->pc = 0x2A7818u;
    // 0x2a7818: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a7818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a781c:
    // 0x2a781c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2A781Cu;
    {
        const bool branch_taken_0x2a781c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a781c) {
            ctx->pc = 0x2A7870u;
            goto label_2a7870;
        }
    }
    ctx->pc = 0x2A7824u;
label_2a7824:
    // 0x2a7824: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A7824u;
    {
        const bool branch_taken_0x2a7824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a7824) {
            ctx->pc = 0x2A7830u;
            goto label_2a7830;
        }
    }
    ctx->pc = 0x2A782Cu;
    // 0x2a782c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a782cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a7830:
    // 0x2a7830: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A7830u;
    {
        const bool branch_taken_0x2a7830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7830) {
            ctx->pc = 0x2A7870u;
            goto label_2a7870;
        }
    }
    ctx->pc = 0x2A7838u;
label_2a7838:
    // 0x2a7838: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A7838u;
    {
        const bool branch_taken_0x2a7838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2a7838) {
            ctx->pc = 0x2A7844u;
            goto label_2a7844;
        }
    }
    ctx->pc = 0x2A7840u;
    // 0x2a7840: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a7840u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a7844:
    // 0x2a7844: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A7844u;
    {
        const bool branch_taken_0x2a7844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7844) {
            ctx->pc = 0x2A7870u;
            goto label_2a7870;
        }
    }
    ctx->pc = 0x2A784Cu;
label_2a784c:
    // 0x2a784c: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A784Cu;
    {
        const bool branch_taken_0x2a784c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2a784c) {
            ctx->pc = 0x2A7858u;
            goto label_2a7858;
        }
    }
    ctx->pc = 0x2A7854u;
    // 0x2a7854: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a7854u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a7858:
    // 0x2a7858: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A7858u;
    {
        const bool branch_taken_0x2a7858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7858) {
            ctx->pc = 0x2A7870u;
            goto label_2a7870;
        }
    }
    ctx->pc = 0x2A7860u;
label_2a7860:
    // 0x2a7860: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7860u;
    {
        const bool branch_taken_0x2a7860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2a7860) {
            ctx->pc = 0x2A7870u;
            goto label_2a7870;
        }
    }
    ctx->pc = 0x2A7868u;
    // 0x2a7868: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2A7868u;
    {
        const bool branch_taken_0x2a7868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7868u;
        // 0x2a786c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7868) {
            ctx->pc = 0x2A7870u;
            goto label_2a7870;
        }
    }
    ctx->pc = 0x2A7870u;
label_2a7870:
    // 0x2a7870: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2a7870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2a7874: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a7874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a7878: 0x90a5242a  lbu         $a1, 0x242A($a1)
    ctx->pc = 0x2a7878u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5C242Au));
    // 0x2a787c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x2a787cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2a7880: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x2a7880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x2a7884: 0x90a50020  lbu         $a1, 0x20($a1)
    ctx->pc = 0x2a7884u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x2a7888: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2a7888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2a788c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A788Cu;
    {
        const bool branch_taken_0x2a788c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A788Cu;
        // 0x2a7890: 0xac832424  sw          $v1, 0x2424($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 9252), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a788c) {
            ctx->pc = 0x2A78B8u;
            goto label_2a78b8;
        }
    }
    ctx->pc = 0x2A7894u;
label_2a7894:
    // 0x2a7894: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A7894u;
    SET_GPR_U32(ctx, 31, 0x2A789Cu);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A7894u, 0x2A789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A789Cu;
label_2a789c:
    // 0x2a789c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2a789cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2a78a0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2a78a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2a78a4: 0x90630021  lbu         $v1, 0x21($v1)
    ctx->pc = 0x2a78a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
    // 0x2a78a8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2a78a8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2a78ac: 0x0  nop
    ctx->pc = 0x2a78acu;
    // NOP
    // 0x2a78b0: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x2A78B0u;
    {
        const bool branch_taken_0x2a78b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A78B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A78B0u;
        // 0x2a78b4: 0x1810  mfhi        $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a78b0) {
            ctx->pc = 0x2A773Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a773c;
        }
    }
    ctx->pc = 0x2A78B8u;
label_2a78b8:
    // 0x2a78b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a78b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a78bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a78bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a78c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A78C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A78C0u;
        // 0x2a78c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A78C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A78C8u;
    // 0x2a78c8: 0x0  nop
    ctx->pc = 0x2a78c8u;
    // NOP
    // 0x2a78cc: 0x0  nop
    ctx->pc = 0x2a78ccu;
    // NOP
    ctx->pc = 0x2a78d0u;
}
