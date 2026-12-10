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

// Function: sub_002F22B0
// Address: 0x2f22b0 - 0x2f23c0
void sub_002F22B0_0x2f22b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F22B0_0x2f22b0");
#endif

    switch (ctx->pc) {
        case 0x2f2300u: goto label_2f2300;
        default: break;
    }

    ctx->pc = 0x2f22b0u;

    // 0x2f22b0: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x2f22b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f22b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f22b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f22b8: 0x50e20004  beql        $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F22B8u;
    {
        const bool branch_taken_0x2f22b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f22b8) {
            ctx->pc = 0x2F22BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F22B8u;
            // 0x2f22bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F22CCu;
            goto label_2f22cc;
        }
    }
    ctx->pc = 0x2F22C0u;
    // 0x2f22c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f22c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f22c4: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x2f22c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f22c8: 0x2810  mfhi        $a1
    ctx->pc = 0x2f22c8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f22cc:
    // 0x2f22cc: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f22ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f22d0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f22d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f22d4: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2f22d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f22d8: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f22d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f22dc: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2f22dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f22e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f22e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f22e4: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F22E4u;
    {
        const bool branch_taken_0x2f22e4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F22E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22E4u;
        // 0x2f22e8: 0x653021  addu        $a2, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f22e4) {
            ctx->pc = 0x2F2300u;
            goto label_2f2300;
        }
    }
    ctx->pc = 0x2F22ECu;
    // 0x2f22ec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f22ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f22f0: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x2f22f0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f22f4: 0x0  nop
    ctx->pc = 0x2f22f4u;
    // NOP
    // 0x2f22f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F22F8u;
    {
        const bool branch_taken_0x2f22f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F22FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22F8u;
        // 0x2f22fc: 0x2810  mfhi        $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f22f8) {
            ctx->pc = 0x2F2304u;
            goto label_2f2304;
        }
    }
    ctx->pc = 0x2F2300u;
label_2f2300:
    // 0x2f2300: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2f2300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f2304:
    // 0x2f2304: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2f2304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f2308: 0x90c70012  lbu         $a3, 0x12($a2)
    ctx->pc = 0x2f2308u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x2f230c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f230cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2310: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2314: 0x90c50011  lbu         $a1, 0x11($a2)
    ctx->pc = 0x2f2314u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
    // 0x2f2318: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f2318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f231c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f231cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f2320: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x2f2320u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x2f2324: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2328: 0x25292455  addiu       $t1, $t1, 0x2455
    ctx->pc = 0x2f2328u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 9301));
    // 0x2f232c: 0x904a0012  lbu         $t2, 0x12($v0)
    ctx->pc = 0x2f232cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f2330: 0x90480011  lbu         $t0, 0x11($v0)
    ctx->pc = 0x2f2330u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f2334: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x2f2334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2f2338: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2f2338u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f233c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2f233cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f2340: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2f2340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2f2344: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2f2344u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2348: 0x24c623c0  addiu       $a2, $a2, 0x23C0
    ctx->pc = 0x2f2348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9152));
    // 0x2f234c: 0xa1900  sll         $v1, $t2, 4
    ctx->pc = 0x2f234cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x2f2350: 0x6a5023  subu        $t2, $v1, $t2
    ctx->pc = 0x2f2350u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x2f2354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2358: 0x81900  sll         $v1, $t0, 4
    ctx->pc = 0x2f2358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x2f235c: 0x684023  subu        $t0, $v1, $t0
    ctx->pc = 0x2f235cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x2f2360: 0xa18c0  sll         $v1, $t2, 3
    ctx->pc = 0x2f2360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x2f2364: 0x6a5023  subu        $t2, $v1, $t2
    ctx->pc = 0x2f2364u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x2f2368: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x2f2368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x2f236c: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x2f236cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x2f2370: 0xa4200  sll         $t0, $t2, 8
    ctx->pc = 0x2f2370u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x2f2374: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f2374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f2378: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x2f2378u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2f237c: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x2f237cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x2f2380: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2f2380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2f2384: 0x91080000  lbu         $t0, 0x0($t0)
    ctx->pc = 0x2f2384u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2f2388: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x2f2388u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f238c: 0x33a00  sll         $a3, $v1, 8
    ctx->pc = 0x2f238cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x2f2390: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2f2390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f2394: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2f2394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2f2398: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f2398u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f239c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f239cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f23a0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f23a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f23a4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f23a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f23a8: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x2f23a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2f23ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2F23ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23ACu;
        // 0x2f23b0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F23ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F23B4u;
    // 0x2f23b4: 0x0  nop
    ctx->pc = 0x2f23b4u;
    // NOP
    // 0x2f23b8: 0x0  nop
    ctx->pc = 0x2f23b8u;
    // NOP
    // 0x2f23bc: 0x0  nop
    ctx->pc = 0x2f23bcu;
    // NOP
    ctx->pc = 0x2f23c0u;
}
