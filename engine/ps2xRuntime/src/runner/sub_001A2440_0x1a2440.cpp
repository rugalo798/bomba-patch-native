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

// Function: sub_001A2440
// Address: 0x1a2440 - 0x1a25d0
void sub_001A2440_0x1a2440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2440_0x1a2440");
#endif

    switch (ctx->pc) {
        case 0x1a2470u: goto label_1a2470;
        case 0x1a24ecu: goto label_1a24ec;
        case 0x1a2508u: goto label_1a2508;
        case 0x1a2520u: goto label_1a2520;
        case 0x1a254cu: goto label_1a254c;
        case 0x1a258cu: goto label_1a258c;
        case 0x1a2594u: goto label_1a2594;
        case 0x1a25b0u: goto label_1a25b0;
        default: break;
    }

    ctx->pc = 0x1a2440u;

    // 0x1a2440: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1a2440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1a2444: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a2444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a2448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a2448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a244c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a244cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a2450: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a2450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2454: 0x8f899ba0  lw          $t1, -0x6460($gp)
    ctx->pc = 0x1a2454u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a2458: 0x1120001f  beqz        $t1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A2458u;
    {
        const bool branch_taken_0x1a2458 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2458u;
        // 0x1a245c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2458) {
            ctx->pc = 0x1A24D8u;
            goto label_1a24d8;
        }
    }
    ctx->pc = 0x1A2460u;
    // 0x1a2460: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x1a2460u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x1a2464: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1a2464u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a2468: 0x24c62870  addiu       $a2, $a2, 0x2870
    ctx->pc = 0x1a2468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10352));
    // 0x1a246c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a246cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a2470:
    // 0x1a2470: 0x91240001  lbu         $a0, 0x1($t1)
    ctx->pc = 0x1a2470u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1a2474: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A2474u;
    {
        const bool branch_taken_0x1a2474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2474) {
            ctx->pc = 0x1A24C8u;
            goto label_1a24c8;
        }
    }
    ctx->pc = 0x1A247Cu;
    // 0x1a247c: 0x91240033  lbu         $a0, 0x33($t1)
    ctx->pc = 0x1a247cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 51)));
    // 0x1a2480: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1A2480u;
    {
        const bool branch_taken_0x1a2480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2480) {
            ctx->pc = 0x1A2484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2480u;
            // 0x1a2484: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A24B8u;
            goto label_1a24b8;
        }
    }
    ctx->pc = 0x1A2488u;
    // 0x1a2488: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2488u;
    {
        const bool branch_taken_0x1a2488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2488u;
        // 0x1a248c: 0x91280031  lbu         $t0, 0x31($t1) (Delay Slot)
        SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 49)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2488) {
            ctx->pc = 0x1A2498u;
            goto label_1a2498;
        }
    }
    ctx->pc = 0x1A2490u;
    // 0x1a2490: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a2490u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2494: 0x0  nop
    ctx->pc = 0x1a2494u;
    // NOP
label_1a2498:
    // 0x1a2498: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1a2498u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1a249c: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x1a249cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1a24a0: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x1a24a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1a24a4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a24a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a24a8: 0x95250040  lhu         $a1, 0x40($t1)
    ctx->pc = 0x1a24a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 64)));
    // 0x1a24ac: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x1a24acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a24b0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1a24b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a24b4: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x1a24b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
label_1a24b8:
    // 0x1a24b8: 0xace90004  sw          $t1, 0x4($a3)
    ctx->pc = 0x1a24b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 9));
    // 0x1a24bc: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1a24bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1a24c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a24c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a24c4: 0x0  nop
    ctx->pc = 0x1a24c4u;
    // NOP
label_1a24c8:
    // 0x1a24c8: 0x8d290024  lw          $t1, 0x24($t1)
    ctx->pc = 0x1a24c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
    // 0x1a24cc: 0x1520ffe8  bnez        $t1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1A24CCu;
    {
        const bool branch_taken_0x1a24cc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a24cc) {
            ctx->pc = 0x1A2470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2470;
        }
    }
    ctx->pc = 0x1A24D4u;
    // 0x1a24d4: 0x0  nop
    ctx->pc = 0x1a24d4u;
    // NOP
label_1a24d8:
    // 0x1a24d8: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x1a24d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1a24dc: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1a24dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a24e0: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A24E0u;
    {
        const bool branch_taken_0x1a24e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A24E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24E0u;
        // 0x1a24e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24e0) {
            ctx->pc = 0x1A2540u;
            goto label_1a2540;
        }
    }
    ctx->pc = 0x1A24E8u;
    // 0x1a24e8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1a24e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1a24ec:
    // 0x1a24ec: 0x25280001  addiu       $t0, $t1, 0x1
    ctx->pc = 0x1a24ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1a24f0: 0x110082a  slt         $at, $t0, $s0
    ctx->pc = 0x1a24f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a24f4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1A24F4u;
    {
        const bool branch_taken_0x1a24f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a24f4) {
            ctx->pc = 0x1A2530u;
            goto label_1a2530;
        }
    }
    ctx->pc = 0x1A24FCu;
    // 0x1a24fc: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x1a24fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1a2500: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1a2500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1a2504: 0x24660040  addiu       $a2, $v1, 0x40
    ctx->pc = 0x1a2504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
label_1a2508:
    // 0x1a2508: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1a2508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a250c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1a250cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a2510: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x1a2510u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a2514: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A2514u;
    {
        const bool branch_taken_0x1a2514 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2514) {
            ctx->pc = 0x1A2558u;
            goto label_1a2558;
        }
    }
    ctx->pc = 0x1A251Cu;
    // 0x1a251c: 0x0  nop
    ctx->pc = 0x1a251cu;
    // NOP
label_1a2520:
    // 0x1a2520: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1a2520u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a2524: 0x110182a  slt         $v1, $t0, $s0
    ctx->pc = 0x1a2524u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a2528: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A2528u;
    {
        const bool branch_taken_0x1a2528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2528u;
        // 0x1a252c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2528) {
            ctx->pc = 0x1A2508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2508;
        }
    }
    ctx->pc = 0x1A2530u;
label_1a2530:
    // 0x1a2530: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1a2530u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1a2534: 0x125182a  slt         $v1, $t1, $a1
    ctx->pc = 0x1a2534u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a2538: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1A2538u;
    {
        const bool branch_taken_0x1a2538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2538u;
        // 0x1a253c: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2538) {
            ctx->pc = 0x1A24ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a24ec;
        }
    }
    ctx->pc = 0x1A2540u;
label_1a2540:
    // 0x1a2540: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x1a2540u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a2544: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A2544u;
    {
        const bool branch_taken_0x1a2544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2544u;
        // 0x1a2548: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2544) {
            ctx->pc = 0x1A2588u;
            goto label_1a2588;
        }
    }
    ctx->pc = 0x1A254Cu;
label_1a254c:
    // 0x1a254c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1A254Cu;
    {
        const bool branch_taken_0x1a254c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A254Cu;
        // 0x1a2550: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a254c) {
            ctx->pc = 0x1A25B0u;
            goto label_1a25b0;
        }
    }
    ctx->pc = 0x1A2554u;
    // 0x1a2554: 0x0  nop
    ctx->pc = 0x1a2554u;
    // NOP
label_1a2558:
    // 0x1a2558: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x1a2558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a255c: 0xc4e20004  lwc1        $f2, 0x4($a3)
    ctx->pc = 0x1a255cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2560: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1a2560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2564: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1a2564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2568: 0xe7a30158  swc1        $f3, 0x158($sp)
    ctx->pc = 0x1a2568u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x1a256c: 0xe7a2015c  swc1        $f2, 0x15C($sp)
    ctx->pc = 0x1a256cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 348), bits); }
    // 0x1a2570: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x1a2570u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1a2574: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x1a2574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x1a2578: 0xe4c30000  swc1        $f3, 0x0($a2)
    ctx->pc = 0x1a2578u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a257c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1A257Cu;
    {
        const bool branch_taken_0x1a257c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A257Cu;
        // 0x1a2580: 0xe4c20004  swc1        $f2, 0x4($a2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a257c) {
            ctx->pc = 0x1A2520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2520;
        }
    }
    ctx->pc = 0x1A2584u;
    // 0x1a2584: 0x0  nop
    ctx->pc = 0x1a2584u;
    // NOP
label_1a2588:
    // 0x1a2588: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x1a2588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1a258c:
    // 0x1a258c: 0xc068974  jal         func_1A25D0
    ctx->pc = 0x1A258Cu;
    SET_GPR_U32(ctx, 31, 0x1A2594u);
    ctx->pc = 0x1A2590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A258Cu;
    // 0x1a2590: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A25D0u, 0x1A258Cu, 0x1A2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2594u;
label_1a2594:
    // 0x1a2594: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a2594u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a2598: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1a2598u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1a259c: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x1a259cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1a25a0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A25A0u;
    {
        const bool branch_taken_0x1a25a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a25a0) {
            ctx->pc = 0x1A258Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a258c;
        }
    }
    ctx->pc = 0x1A25A8u;
    // 0x1a25a8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1A25A8u;
    {
        const bool branch_taken_0x1a25a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a25a8) {
            ctx->pc = 0x1A254Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a254c;
        }
    }
    ctx->pc = 0x1A25B0u;
label_1a25b0:
    // 0x1a25b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a25b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a25b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a25b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a25b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a25b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a25bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A25BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A25BCu;
        // 0x1a25c0: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A25BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A25C4u;
    // 0x1a25c4: 0x0  nop
    ctx->pc = 0x1a25c4u;
    // NOP
    // 0x1a25c8: 0x0  nop
    ctx->pc = 0x1a25c8u;
    // NOP
    // 0x1a25cc: 0x0  nop
    ctx->pc = 0x1a25ccu;
    // NOP
    ctx->pc = 0x1a25d0u;
}
