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

// Function: sub_001283B0
// Address: 0x1283b0 - 0x128840
void sub_001283B0_0x1283b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001283B0_0x1283b0");
#endif

    switch (ctx->pc) {
        case 0x12846cu: goto label_12846c;
        case 0x128484u: goto label_128484;
        case 0x1284f4u: goto label_1284f4;
        case 0x12857cu: goto label_12857c;
        case 0x128590u: goto label_128590;
        case 0x1285c4u: goto label_1285c4;
        case 0x1285e4u: goto label_1285e4;
        case 0x12860cu: goto label_12860c;
        case 0x1286a4u: goto label_1286a4;
        case 0x1286a8u: goto label_1286a8;
        case 0x128738u: goto label_128738;
        case 0x128740u: goto label_128740;
        case 0x12874cu: goto label_12874c;
        case 0x128754u: goto label_128754;
        case 0x128778u: goto label_128778;
        case 0x128798u: goto label_128798;
        case 0x1287a8u: goto label_1287a8;
        case 0x1287ccu: goto label_1287cc;
        case 0x1287d8u: goto label_1287d8;
        case 0x128810u: goto label_128810;
        case 0x12881cu: goto label_12881c;
        case 0x128824u: goto label_128824;
        default: break;
    }

    ctx->pc = 0x1283b0u;

    // 0x1283b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1283b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1283b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1283b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1283b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1283b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1283bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1283bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1283c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1283c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1283c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1283c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1283c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1283c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1283cc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1283ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1283d0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1283d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1283d4: 0x8cc50360  lw          $a1, 0x360($a2)
    ctx->pc = 0x1283d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 864)));
    // 0x1283d8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1283d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1283dc: 0x146000d6  bnez        $v1, . + 4 + (0xD6 << 2)
    ctx->pc = 0x1283DCu;
    {
        const bool branch_taken_0x1283dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1283E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1283DCu;
        // 0x1283e0: 0x24a8ffff  addiu       $t0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1283dc) {
            ctx->pc = 0x128738u;
            goto label_128738;
        }
    }
    ctx->pc = 0x1283E4u;
    // 0x1283e4: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x1283e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1283e8: 0x2405fffc  addiu       $a1, $zero, -0x4
    ctx->pc = 0x1283e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1283ec: 0x8e04034c  lw          $a0, 0x34C($s0)
    ctx->pc = 0x1283ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 844)));
    // 0x1283f0: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1283f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1283f4: 0x8e030364  lw          $v1, 0x364($s0)
    ctx->pc = 0x1283f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 868)));
    // 0x1283f8: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x1283f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1283fc: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1283fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x128400: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x128400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x128404: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x128404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x128408: 0x4483c  dsll32      $t1, $a0, 0
    ctx->pc = 0x128408u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 0));
    // 0x12840c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x12840cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x128410: 0xc53024  and         $a2, $a2, $a1
    ctx->pc = 0x128410u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x128414: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x128414u;
    {
        const bool branch_taken_0x128414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x128418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128414u;
        // 0x128418: 0xe62821  addu        $a1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128414) {
            ctx->pc = 0x128428u;
            goto label_128428;
        }
    }
    ctx->pc = 0x12841Cu;
    // 0x12841c: 0x6183c  dsll32      $v1, $a2, 0
    ctx->pc = 0x12841cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 0));
    // 0x128420: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x128420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x128424: 0x123482f  dsubu       $t1, $t1, $v1
    ctx->pc = 0x128424u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) - GPR_U64(ctx, 3));
label_128428:
    // 0x128428: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x128428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x12842c: 0x1002027  not         $a0, $t0
    ctx->pc = 0x12842cu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 8) | GPR_U64(ctx, 0)));
    // 0x128430: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x128430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x128434: 0x123182d  daddu       $v1, $t1, $v1
    ctx->pc = 0x128434u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 3));
    // 0x128438: 0x4483c  dsll32      $t1, $a0, 0
    ctx->pc = 0x128438u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 0));
    // 0x12843c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x12843cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x128440: 0x1231824  and         $v1, $t1, $v1
    ctx->pc = 0x128440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
    // 0x128444: 0x1860000f  blez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x128444u;
    {
        const bool branch_taken_0x128444 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x128444) {
            ctx->pc = 0x128484u;
            goto label_128484;
        }
    }
    ctx->pc = 0x12844Cu;
    // 0x12844c: 0x3c09003e  lui         $t1, 0x3E
    ctx->pc = 0x12844cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)62 << 16));
    // 0x128450: 0x25080  sll         $t2, $v0, 2
    ctx->pc = 0x128450u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x128454: 0x2529ae60  addiu       $t1, $t1, -0x51A0
    ctx->pc = 0x128454u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294946400));
    // 0x128458: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x128458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x12845c: 0x8d2b0000  lw          $t3, 0x0($t1)
    ctx->pc = 0x12845cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x128460: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x128460u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x128464: 0x512000bb  beql        $t1, $zero, . + 4 + (0xBB << 2)
    ctx->pc = 0x128464u;
    {
        const bool branch_taken_0x128464 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x128464) {
            ctx->pc = 0x128468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128464u;
            // 0x128468: 0x8d6a0004  lw          $t2, 0x4($t3) (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128754u;
            goto label_128754;
        }
    }
    ctx->pc = 0x12846Cu;
label_12846c:
    // 0x12846c: 0x3483c  dsll32      $t1, $v1, 0
    ctx->pc = 0x12846cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) << (32 + 0));
    // 0x128470: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x128470u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x128474: 0x55200003  bnel        $t1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x128474u;
    {
        const bool branch_taken_0x128474 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x128474) {
            ctx->pc = 0x128478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128474u;
            // 0x128478: 0x240bffff  addiu       $t3, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128484u;
            goto label_128484;
        }
    }
    ctx->pc = 0x12847Cu;
    // 0x12847c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x12847Cu;
    {
        const bool branch_taken_0x12847c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12847Cu;
        // 0x128480: 0x8d6b0008  lw          $t3, 0x8($t3) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12847c) {
            ctx->pc = 0x128484u;
            goto label_128484;
        }
    }
    ctx->pc = 0x128484u;
label_128484:
    // 0x128484: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x128484u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x128488: 0x116900e6  beq         $t3, $t1, . + 4 + (0xE6 << 2)
    ctx->pc = 0x128488u;
    {
        const bool branch_taken_0x128488 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 9));
        if (branch_taken_0x128488) {
            ctx->pc = 0x128824u;
            goto label_128824;
        }
    }
    ctx->pc = 0x128490u;
    // 0x128490: 0x8e09036c  lw          $t1, 0x36C($s0)
    ctx->pc = 0x128490u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 876)));
    // 0x128494: 0x3503c  dsll32      $t2, $v1, 0
    ctx->pc = 0x128494u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) << (32 + 0));
    // 0x128498: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x128498u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x12849c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x12849cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1284a0: 0x116500b5  beq         $t3, $a1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1284A0u;
    {
        const bool branch_taken_0x1284a0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 5));
        ctx->pc = 0x1284A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1284A0u;
        // 0x1284a4: 0xae09036c  sw          $t1, 0x36C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 876), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1284a0) {
            ctx->pc = 0x128778u;
            goto label_128778;
        }
    }
    ctx->pc = 0x1284A8u;
    // 0x1284a8: 0x8e0d0364  lw          $t5, 0x364($s0)
    ctx->pc = 0x1284a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 868)));
    // 0x1284ac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1284acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1284b0: 0x31ac0001  andi        $t4, $t5, 0x1
    ctx->pc = 0x1284b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1284b4: 0x11800009  beqz        $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1284B4u;
    {
        const bool branch_taken_0x1284b4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1284B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1284B4u;
        // 0x1284b8: 0x160482d  daddu       $t1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1284b4) {
            ctx->pc = 0x1284DCu;
            goto label_1284dc;
        }
    }
    ctx->pc = 0x1284BCu;
    // 0x1284bc: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1284BCu;
    {
        const bool branch_taken_0x1284bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1284bc) {
            ctx->pc = 0x1284DCu;
            goto label_1284dc;
        }
    }
    ctx->pc = 0x1284C4u;
    // 0x1284c4: 0x165082b  sltu        $at, $t3, $a1
    ctx->pc = 0x1284c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1284c8: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1284C8u;
    {
        const bool branch_taken_0x1284c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1284c8) {
            ctx->pc = 0x1284DCu;
            goto label_1284dc;
        }
    }
    ctx->pc = 0x1284D0u;
    // 0x1284d0: 0x240cfffe  addiu       $t4, $zero, -0x2
    ctx->pc = 0x1284d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1284d4: 0x1ac6024  and         $t4, $t5, $t4
    ctx->pc = 0x1284d4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1284d8: 0xae0c0364  sw          $t4, 0x364($s0)
    ctx->pc = 0x1284d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 868), GPR_U32(ctx, 12));
label_1284dc:
    // 0x1284dc: 0x8e0c0364  lw          $t4, 0x364($s0)
    ctx->pc = 0x1284dcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 868)));
    // 0x1284e0: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x1284e0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1284e4: 0x11800037  beqz        $t4, . + 4 + (0x37 << 2)
    ctx->pc = 0x1284E4u;
    {
        const bool branch_taken_0x1284e4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1284e4) {
            ctx->pc = 0x1285C4u;
            goto label_1285c4;
        }
    }
    ctx->pc = 0x1284ECu;
    // 0x1284ec: 0x54c000aa  bnel        $a2, $zero, . + 4 + (0xAA << 2)
    ctx->pc = 0x1284ECu;
    {
        const bool branch_taken_0x1284ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1284ec) {
            ctx->pc = 0x1284F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1284ECu;
            // 0x1284f0: 0x1656023  subu        $t4, $t3, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128798u;
            goto label_128798;
        }
    }
    ctx->pc = 0x1284F4u;
label_1284f4:
    // 0x1284f4: 0x25650008  addiu       $a1, $t3, 0x8
    ctx->pc = 0x1284f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x1284f8: 0x30ac000f  andi        $t4, $a1, 0xF
    ctx->pc = 0x1284f8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1284fc: 0x11800008  beqz        $t4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1284FCu;
    {
        const bool branch_taken_0x1284fc = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1284fc) {
            ctx->pc = 0x128520u;
            goto label_128520;
        }
    }
    ctx->pc = 0x128504u;
    // 0x128504: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x128504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x128508: 0xac2823  subu        $a1, $a1, $t4
    ctx->pc = 0x128508u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x12850c: 0x5503c  dsll32      $t2, $a1, 0
    ctx->pc = 0x12850cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) << (32 + 0));
    // 0x128510: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x128510u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x128514: 0xa283c  dsll32      $a1, $t2, 0
    ctx->pc = 0x128514u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 0));
    // 0x128518: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x128518u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x12851c: 0x1254821  addu        $t1, $t1, $a1
    ctx->pc = 0x12851cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
label_128520:
    // 0x128520: 0x6603c  dsll32      $t4, $a2, 0
    ctx->pc = 0x128520u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 6) << (32 + 0));
    // 0x128524: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x128524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x128528: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x128528u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x12852c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x12852cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x128530: 0x14c782d  daddu       $t7, $t2, $t4
    ctx->pc = 0x128530u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 12));
    // 0x128534: 0x1652821  addu        $a1, $t3, $a1
    ctx->pc = 0x128534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x128538: 0xf503c  dsll32      $t2, $t7, 0
    ctx->pc = 0x128538u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) << (32 + 0));
    // 0x12853c: 0x26080  sll         $t4, $v0, 2
    ctx->pc = 0x12853cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x128540: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x128540u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x128544: 0xaa7021  addu        $t6, $a1, $t2
    ctx->pc = 0x128544u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x128548: 0x3c0a003e  lui         $t2, 0x3E
    ctx->pc = 0x128548u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)62 << 16));
    // 0x12854c: 0x1c84021  addu        $t0, $t6, $t0
    ctx->pc = 0x12854cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x128550: 0x254aae60  addiu       $t2, $t2, -0x51A0
    ctx->pc = 0x128550u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294946400));
    // 0x128554: 0x882024  and         $a0, $a0, $t0
    ctx->pc = 0x128554u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
    // 0x128558: 0x14c6821  addu        $t5, $t2, $t4
    ctx->pc = 0x128558u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 12)));
    // 0x12855c: 0x8e2023  subu        $a0, $a0, $t6
    ctx->pc = 0x12855cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x128560: 0x8dac0000  lw          $t4, 0x0($t5)
    ctx->pc = 0x128560u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x128564: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x128564u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x128568: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x128568u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x12856c: 0x1e4502d  daddu       $t2, $t7, $a0
    ctx->pc = 0x12856cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 4));
    // 0x128570: 0x8d840008  lw          $a0, 0x8($t4)
    ctx->pc = 0x128570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x128574: 0x5080008c  beql        $a0, $zero, . + 4 + (0x8C << 2)
    ctx->pc = 0x128574u;
    {
        const bool branch_taken_0x128574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x128574) {
            ctx->pc = 0x128578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128574u;
            // 0x128578: 0x8d880004  lw          $t0, 0x4($t4) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1287A8u;
            goto label_1287a8;
        }
    }
    ctx->pc = 0x12857Cu;
label_12857c:
    // 0x12857c: 0xa203c  dsll32      $a0, $t2, 0
    ctx->pc = 0x12857cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 0));
    // 0x128580: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x128580u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x128584: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x128584u;
    {
        const bool branch_taken_0x128584 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x128584) {
            ctx->pc = 0x128588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128584u;
            // 0x128588: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128590u;
            goto label_128590;
        }
    }
    ctx->pc = 0x12858Cu;
    // 0x12858c: 0x8d840008  lw          $a0, 0x8($t4)
    ctx->pc = 0x12858cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
label_128590:
    // 0x128590: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x128590u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x128594: 0x5088008d  beql        $a0, $t0, . + 4 + (0x8D << 2)
    ctx->pc = 0x128594u;
    {
        const bool branch_taken_0x128594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        if (branch_taken_0x128594) {
            ctx->pc = 0x128598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128594u;
            // 0x128598: 0x8da50000  lw          $a1, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1287CCu;
            goto label_1287cc;
        }
    }
    ctx->pc = 0x12859Cu;
    // 0x12859c: 0x8b082b  sltu        $at, $a0, $t3
    ctx->pc = 0x12859cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1285a0: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1285A0u;
    {
        const bool branch_taken_0x1285a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1285a0) {
            ctx->pc = 0x12860Cu;
            goto label_12860c;
        }
    }
    ctx->pc = 0x1285A8u;
    // 0x1285a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1285a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1285ac: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1285acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1285b0: 0x8e050364  lw          $a1, 0x364($s0)
    ctx->pc = 0x1285b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 868)));
    // 0x1285b4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1285b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1285b8: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1285b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1285bc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1285BCu;
    {
        const bool branch_taken_0x1285bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1285C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1285BCu;
        // 0x1285c0: 0xae030364  sw          $v1, 0x364($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 868), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1285bc) {
            ctx->pc = 0x12860Cu;
            goto label_12860c;
        }
    }
    ctx->pc = 0x1285C4u;
label_1285c4:
    // 0x1285c4: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1285c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1285c8: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x1285c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1285cc: 0x2484ae60  addiu       $a0, $a0, -0x51A0
    ctx->pc = 0x1285ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946400));
    // 0x1285d0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1285d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1285d4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1285d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1285d8: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x1285d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1285dc: 0x5080008f  beql        $a0, $zero, . + 4 + (0x8F << 2)
    ctx->pc = 0x1285DCu;
    {
        const bool branch_taken_0x1285dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1285dc) {
            ctx->pc = 0x1285E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1285DCu;
            // 0x1285e0: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12881Cu;
            goto label_12881c;
        }
    }
    ctx->pc = 0x1285E4u;
label_1285e4:
    // 0x1285e4: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x1285e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1285e8: 0x8b4023  subu        $t0, $a0, $t3
    ctx->pc = 0x1285e8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1285ec: 0x8e05036c  lw          $a1, 0x36C($s0)
    ctx->pc = 0x1285ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 876)));
    // 0x1285f0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1285f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1285f4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1285f4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1285f8: 0x103182f  dsubu       $v1, $t0, $v1
    ctx->pc = 0x1285f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) - GPR_U64(ctx, 3));
    // 0x1285fc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1285fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x128600: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x128600u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x128604: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x128604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x128608: 0xae03036c  sw          $v1, 0x36C($s0)
    ctx->pc = 0x128608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 876), GPR_U32(ctx, 3));
label_12860c:
    // 0x12860c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12860cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x128610: 0x10830025  beq         $a0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x128610u;
    {
        const bool branch_taken_0x128610 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x128610) {
            ctx->pc = 0x1286A8u;
            goto label_1286a8;
        }
    }
    ctx->pc = 0x128618u;
    // 0x128618: 0x892023  subu        $a0, $a0, $t1
    ctx->pc = 0x128618u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x12861c: 0xae090030  sw          $t1, 0x30($s0)
    ctx->pc = 0x12861cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
    // 0x128620: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x128620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x128624: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x128624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x128628: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x128628u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x12862c: 0x145402d  daddu       $t0, $t2, $a1
    ctx->pc = 0x12862cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 5));
    // 0x128630: 0x35080001  ori         $t0, $t0, 0x1
    ctx->pc = 0x128630u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)1);
    // 0x128634: 0xa283c  dsll32      $a1, $t2, 0
    ctx->pc = 0x128634u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 0));
    // 0x128638: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x128638u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x12863c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x12863cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x128640: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x128640u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x128644: 0xac880004  sw          $t0, 0x4($a0)
    ctx->pc = 0x128644u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 8));
    // 0x128648: 0x8e04036c  lw          $a0, 0x36C($s0)
    ctx->pc = 0x128648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 876)));
    // 0x12864c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x12864cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x128650: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x128650u;
    {
        const bool branch_taken_0x128650 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x128654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128650u;
        // 0x128654: 0xae04036c  sw          $a0, 0x36C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 876), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128650) {
            ctx->pc = 0x1286A8u;
            goto label_1286a8;
        }
    }
    ctx->pc = 0x128658u;
    // 0x128658: 0x24c5fff4  addiu       $a1, $a2, -0xC
    ctx->pc = 0x128658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967284));
    // 0x12865c: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x12865cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x128660: 0xa44024  and         $t0, $a1, $a0
    ctx->pc = 0x128660u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x128664: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x128664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x128668: 0x35040001  ori         $a0, $t0, 0x1
    ctx->pc = 0x128668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)1);
    // 0x12866c: 0xe82821  addu        $a1, $a3, $t0
    ctx->pc = 0x12866cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x128670: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x128670u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x128674: 0x25040004  addiu       $a0, $t0, 0x4
    ctx->pc = 0x128674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x128678: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x128678u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x12867c: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x12867cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x128680: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x128680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x128684: 0x2d040010  sltiu       $a0, $t0, 0x10
    ctx->pc = 0x128684u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x128688: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x128688u;
    {
        const bool branch_taken_0x128688 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x128688) {
            ctx->pc = 0x1286A8u;
            goto label_1286a8;
        }
    }
    ctx->pc = 0x128690u;
    // 0x128690: 0x8e120348  lw          $s2, 0x348($s0)
    ctx->pc = 0x128690u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 840)));
    // 0x128694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x128694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128698: 0x24e50008  addiu       $a1, $a3, 0x8
    ctx->pc = 0x128698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x12869c: 0xc049ef4  jal         func_127BD0
    ctx->pc = 0x12869Cu;
    SET_GPR_U32(ctx, 31, 0x1286A4u);
    ctx->pc = 0x1286A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12869Cu;
    // 0x1286a0: 0xae030348  sw          $v1, 0x348($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 840), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127BD0u, 0x12869Cu, 0x1286A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1286A4u;
label_1286a4:
    // 0x1286a4: 0xae120348  sw          $s2, 0x348($s0)
    ctx->pc = 0x1286a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 840), GPR_U32(ctx, 18));
label_1286a8:
    // 0x1286a8: 0x8e04036c  lw          $a0, 0x36C($s0)
    ctx->pc = 0x1286a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 876)));
    // 0x1286ac: 0x8e020370  lw          $v0, 0x370($s0)
    ctx->pc = 0x1286acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 880)));
    // 0x1286b0: 0x44082b  sltu        $at, $v0, $a0
    ctx->pc = 0x1286b0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1286b4: 0x54200001  bnel        $at, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1286B4u;
    {
        const bool branch_taken_0x1286b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1286b4) {
            ctx->pc = 0x1286B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1286B4u;
            // 0x1286b8: 0xae040370  sw          $a0, 0x370($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 880), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1286BCu;
            goto label_1286bc;
        }
    }
    ctx->pc = 0x1286BCu;
label_1286bc:
    // 0x1286bc: 0x8e030368  lw          $v1, 0x368($s0)
    ctx->pc = 0x1286bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 872)));
    // 0x1286c0: 0x8e020378  lw          $v0, 0x378($s0)
    ctx->pc = 0x1286c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 888)));
    // 0x1286c4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1286c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1286c8: 0x43082b  sltu        $at, $v0, $v1
    ctx->pc = 0x1286c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1286cc: 0x54200001  bnel        $at, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1286CCu;
    {
        const bool branch_taken_0x1286cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1286cc) {
            ctx->pc = 0x1286D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1286CCu;
            // 0x1286d0: 0xae030378  sw          $v1, 0x378($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 888), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1286D4u;
            goto label_1286d4;
        }
    }
    ctx->pc = 0x1286D4u;
label_1286d4:
    // 0x1286d4: 0x8e060030  lw          $a2, 0x30($s0)
    ctx->pc = 0x1286d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1286d8: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x1286d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1286dc: 0x26220010  addiu       $v0, $s1, 0x10
    ctx->pc = 0x1286dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1286e0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x1286e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1286e4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1286e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1286e8: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1286e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1286ec: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1286ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1286f0: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x1286f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1286f4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1286f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1286f8: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1286f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1286fc: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1286FCu;
    {
        const bool branch_taken_0x1286fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1286fc) {
            ctx->pc = 0x128824u;
            goto label_128824;
        }
    }
    ctx->pc = 0x128704u;
    // 0x128704: 0xd12021  addu        $a0, $a2, $s1
    ctx->pc = 0x128704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x128708: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x128708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x12870c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x12870cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x128710: 0x36230001  ori         $v1, $s1, 0x1
    ctx->pc = 0x128710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x128714: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x128714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x128718: 0xa2102f  dsubu       $v0, $a1, $v0
    ctx->pc = 0x128718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) - GPR_U64(ctx, 2));
    // 0x12871c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x12871cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x128720: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x128720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x128724: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x128724u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x128728: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x128728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x12872c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x12872cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x128730: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x128730u;
    {
        const bool branch_taken_0x128730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128730u;
        // 0x128734: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128730) {
            ctx->pc = 0x128828u;
            goto label_128828;
        }
    }
    ctx->pc = 0x128738u;
label_128738:
    // 0x128738: 0xc049e34  jal         func_1278D0
    ctx->pc = 0x128738u;
    SET_GPR_U32(ctx, 31, 0x128740u);
    ctx->pc = 0x12873Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128738u;
    // 0x12873c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1278D0u, 0x128738u, 0x128740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128740u;
label_128740:
    // 0x128740: 0x2625fff1  addiu       $a1, $s1, -0xF
    ctx->pc = 0x128740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967281));
    // 0x128744: 0xc049f58  jal         func_127D60
    ctx->pc = 0x128744u;
    SET_GPR_U32(ctx, 31, 0x12874Cu);
    ctx->pc = 0x128748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128744u;
    // 0x128748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127D60u, 0x128744u, 0x12874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12874Cu;
label_12874c:
    // 0x12874c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x12874Cu;
    {
        const bool branch_taken_0x12874c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12874Cu;
        // 0x128750: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12874c) {
            ctx->pc = 0x12882Cu;
            goto label_12882c;
        }
    }
    ctx->pc = 0x128754u;
label_128754:
    // 0x128754: 0x3483c  dsll32      $t1, $v1, 0
    ctx->pc = 0x128754u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) << (32 + 0));
    // 0x128758: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x128758u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x12875c: 0x1920ff43  blez        $t1, . + 4 + (-0xBD << 2)
    ctx->pc = 0x12875Cu;
    {
        const bool branch_taken_0x12875c = (GPR_S64(ctx, 9) <= 0);
        ctx->pc = 0x128760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12875Cu;
        // 0x128760: 0xad6a0008  sw          $t2, 0x8($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12875c) {
            ctx->pc = 0x12846Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12846c;
        }
    }
    ctx->pc = 0x128764u;
    // 0x128764: 0x8d6a0000  lw          $t2, 0x0($t3)
    ctx->pc = 0x128764u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x128768: 0x2409f000  addiu       $t1, $zero, -0x1000
    ctx->pc = 0x128768u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x12876c: 0x254a0fff  addiu       $t2, $t2, 0xFFF
    ctx->pc = 0x12876cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4095));
    // 0x128770: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x128770u;
    {
        const bool branch_taken_0x128770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128770u;
        // 0x128774: 0x1495824  and         $t3, $t2, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) & GPR_U64(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128770) {
            ctx->pc = 0x128484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128484;
        }
    }
    ctx->pc = 0x128778u;
label_128778:
    // 0x128778: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x128778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x12877c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x12877cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x128780: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x128780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x128784: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x128784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x128788: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x128788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x12878c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x12878cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x128790: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x128790u;
    {
        const bool branch_taken_0x128790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128790u;
        // 0x128794: 0xace20004  sw          $v0, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128790) {
            ctx->pc = 0x1286A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1286a8;
        }
    }
    ctx->pc = 0x128798u;
label_128798:
    // 0x128798: 0x8e05036c  lw          $a1, 0x36C($s0)
    ctx->pc = 0x128798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 876)));
    // 0x12879c: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x12879cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1287a0: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x1287A0u;
    {
        const bool branch_taken_0x1287a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1287A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1287A0u;
        // 0x1287a4: 0xae05036c  sw          $a1, 0x36C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 876), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1287a0) {
            ctx->pc = 0x1284F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1284f4;
        }
    }
    ctx->pc = 0x1287A8u;
label_1287a8:
    // 0x1287a8: 0xa203c  dsll32      $a0, $t2, 0
    ctx->pc = 0x1287a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1287ac: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1287acu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1287b0: 0x1880ff72  blez        $a0, . + 4 + (-0x8E << 2)
    ctx->pc = 0x1287B0u;
    {
        const bool branch_taken_0x1287b0 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1287B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1287B0u;
        // 0x1287b4: 0xad880008  sw          $t0, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1287b0) {
            ctx->pc = 0x12857Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12857c;
        }
    }
    ctx->pc = 0x1287B8u;
    // 0x1287b8: 0x8d880000  lw          $t0, 0x0($t4)
    ctx->pc = 0x1287b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1287bc: 0x2404f000  addiu       $a0, $zero, -0x1000
    ctx->pc = 0x1287bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x1287c0: 0x25080fff  addiu       $t0, $t0, 0xFFF
    ctx->pc = 0x1287c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4095));
    // 0x1287c4: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x1287C4u;
    {
        const bool branch_taken_0x1287c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1287C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1287C4u;
        // 0x1287c8: 0x1042024  and         $a0, $t0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1287c4) {
            ctx->pc = 0x128590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128590;
        }
    }
    ctx->pc = 0x1287CCu;
label_1287cc:
    // 0x1287cc: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x1287ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1287d0: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1287D0u;
    {
        const bool branch_taken_0x1287d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1287D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1287D0u;
        // 0x1287d4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1287d0) {
            ctx->pc = 0x128810u;
            goto label_128810;
        }
    }
    ctx->pc = 0x1287D8u;
label_1287d8:
    // 0x1287d8: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x1287d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1287dc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1287dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1287e0: 0x1085ff8a  beq         $a0, $a1, . + 4 + (-0x76 << 2)
    ctx->pc = 0x1287E0u;
    {
        const bool branch_taken_0x1287e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1287e0) {
            ctx->pc = 0x12860Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12860c;
        }
    }
    ctx->pc = 0x1287E8u;
    // 0x1287e8: 0x8b4023  subu        $t0, $a0, $t3
    ctx->pc = 0x1287e8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1287ec: 0x8e05036c  lw          $a1, 0x36C($s0)
    ctx->pc = 0x1287ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 876)));
    // 0x1287f0: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1287f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1287f4: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1287f4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1287f8: 0x103182f  dsubu       $v1, $t0, $v1
    ctx->pc = 0x1287f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) - GPR_U64(ctx, 3));
    // 0x1287fc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1287fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x128800: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x128800u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x128804: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x128804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x128808: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x128808u;
    {
        const bool branch_taken_0x128808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128808u;
        // 0x12880c: 0xae03036c  sw          $v1, 0x36C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 876), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128808) {
            ctx->pc = 0x12860Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12860c;
        }
    }
    ctx->pc = 0x128810u;
label_128810:
    // 0x128810: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x128810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x128814: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x128814u;
    {
        const bool branch_taken_0x128814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128814u;
        // 0x128818: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128814) {
            ctx->pc = 0x1287D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1287d8;
        }
    }
    ctx->pc = 0x12881Cu;
label_12881c:
    // 0x12881c: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x12881Cu;
    {
        const bool branch_taken_0x12881c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12881Cu;
        // 0x128820: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12881c) {
            ctx->pc = 0x1285E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1285e4;
        }
    }
    ctx->pc = 0x128824u;
label_128824:
    // 0x128824: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x128824u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_128828:
    // 0x128828: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x128828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_12882c:
    // 0x12882c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12882cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128830: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128834: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128838: 0x3e00008  jr          $ra
    ctx->pc = 0x128838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128838u;
        // 0x12883c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128840u;
}
