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

// Function: sub_002496D0
// Address: 0x2496d0 - 0x249890
void sub_002496D0_0x2496d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002496D0_0x2496d0");
#endif

    switch (ctx->pc) {
        case 0x24970cu: goto label_24970c;
        case 0x24973cu: goto label_24973c;
        case 0x249820u: goto label_249820;
        case 0x24984cu: goto label_24984c;
        case 0x249854u: goto label_249854;
        case 0x24985cu: goto label_24985c;
        default: break;
    }

    ctx->pc = 0x2496d0u;

    // 0x2496d0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x2496d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x2496d4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2496d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2496d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2496d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2496dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2496dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2496e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2496e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2496e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2496e8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2496e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2496ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2496f0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2496f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2496f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2496f8: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x2496f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496fc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2496FCu;
    {
        const bool branch_taken_0x2496fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x249700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2496FCu;
        // 0x249700: 0x160802d  daddu       $s0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2496fc) {
            ctx->pc = 0x24970Cu;
            goto label_24970c;
        }
    }
    ctx->pc = 0x249704u;
    // 0x249704: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x249704u;
    {
        const bool branch_taken_0x249704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249704u;
        // 0x249708: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249704) {
            ctx->pc = 0x249868u;
            goto label_249868;
        }
    }
    ctx->pc = 0x24970Cu;
label_24970c:
    // 0x24970c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24970cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249710: 0xafa60074  sw          $a2, 0x74($sp)
    ctx->pc = 0x249710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 6));
    // 0x249714: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x249714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x249718: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x249718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x24971c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x24971cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x249720: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x249720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x249724: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x249724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
    // 0x249728: 0x81420000  lb          $v0, 0x0($t2)
    ctx->pc = 0x249728u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x24972c: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x24972Cu;
    {
        const bool branch_taken_0x24972c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24972c) {
            ctx->pc = 0x249730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24972Cu;
            // 0x249730: 0x140282d  daddu       $a1, $t2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24984Cu;
            goto label_24984c;
        }
    }
    ctx->pc = 0x249734u;
    // 0x249734: 0xa3a00078  sb          $zero, 0x78($sp)
    ctx->pc = 0x249734u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 0));
    // 0x249738: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x249738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24973c:
    // 0x24973c: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x24973cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x249740: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x249740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x249744: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249748: 0xafb300cc  sw          $s3, 0xCC($sp)
    ctx->pc = 0x249748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 19));
    // 0x24974c: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x24974cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x249750: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x249750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x249754: 0xafb200e8  sw          $s2, 0xE8($sp)
    ctx->pc = 0x249754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 18));
    // 0x249758: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x249758u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x24975c: 0xafb100d4  sw          $s1, 0xD4($sp)
    ctx->pc = 0x24975cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 17));
    // 0x249760: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x249760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x249764: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x249764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x249768: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x249768u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x24976c: 0xafb000ec  sw          $s0, 0xEC($sp)
    ctx->pc = 0x24976cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 16));
    // 0x249770: 0x230c0  sll         $a2, $v0, 3
    ctx->pc = 0x249770u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x249774: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x249774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x249778: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24977c: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x24977cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x249780: 0x244287d8  addiu       $v0, $v0, -0x7828
    ctx->pc = 0x249780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936536));
    // 0x249784: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x249784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x249788: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x249788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x24978c: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x24978cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x249790: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x249790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x249794: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x249794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x249798: 0x244287d4  addiu       $v0, $v0, -0x782C
    ctx->pc = 0x249798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936532));
    // 0x24979c: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x24979cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x2497a0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2497a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2497a4: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x2497a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x2497a8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2497a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2497ac: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2497acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2497b0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2497b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2497b4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2497b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2497b8: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x2497b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2497bc: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x2497BCu;
    {
        const bool branch_taken_0x2497bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2497C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2497BCu;
        // 0x2497c0: 0xafa000e0  sw          $zero, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2497bc) {
            ctx->pc = 0x24985Cu;
            goto label_24985c;
        }
    }
    ctx->pc = 0x2497C4u;
    // 0x2497c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2497c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2497c8: 0x244287d0  addiu       $v0, $v0, -0x7830
    ctx->pc = 0x2497c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936528));
    // 0x2497cc: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x2497ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2497d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2497d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2497d4: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x2497d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2497d8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2497D8u;
    {
        const bool branch_taken_0x2497d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2497d8) {
            ctx->pc = 0x2497E4u;
            goto label_2497e4;
        }
    }
    ctx->pc = 0x2497E0u;
    // 0x2497e0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2497e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_2497e4:
    // 0x2497e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2497e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2497e8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2497e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2497ec: 0x246387d0  addiu       $v1, $v1, -0x7830
    ctx->pc = 0x2497ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936528));
    // 0x2497f0: 0x244287e8  addiu       $v0, $v0, -0x7818
    ctx->pc = 0x2497f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936552));
    // 0x2497f4: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x2497f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2497f8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2497f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2497fc: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x2497fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249800: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x249800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x249804: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x249804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x249808: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x249808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x24980c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x24980cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x249810: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x249810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x249814: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x249814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x249818: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x249818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24981c: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x24981cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_249820:
    // 0x249820: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x249820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x249824: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x249824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x249828: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x249828u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x24982c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x24982cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x249830: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x249830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x249834: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x249834u;
    {
        const bool branch_taken_0x249834 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x249834) {
            ctx->pc = 0x249820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_249820;
        }
    }
    ctx->pc = 0x24983Cu;
    // 0x24983c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x24983cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x249840: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x249840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x249844: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x249844u;
    {
        const bool branch_taken_0x249844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249844u;
        // 0x249848: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249844) {
            ctx->pc = 0x249864u;
            goto label_249864;
        }
    }
    ctx->pc = 0x24984Cu;
label_24984c:
    // 0x24984c: 0xc070482  jal         func_1C1208
    ctx->pc = 0x24984Cu;
    SET_GPR_U32(ctx, 31, 0x249854u);
    ctx->pc = 0x249850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24984Cu;
    // 0x249850: 0x27a40078  addiu       $a0, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x24984Cu, 0x249854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249854u;
label_249854:
    // 0x249854: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x249854u;
    {
        const bool branch_taken_0x249854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249854u;
        // 0x249858: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249854) {
            ctx->pc = 0x24973Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24973c;
        }
    }
    ctx->pc = 0x24985Cu;
label_24985c:
    // 0x24985c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x24985cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x249860: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x249860u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_249864:
    // 0x249864: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x249864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_249868:
    // 0x249868: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x249868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24986c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24986cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x249870: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x249870u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x249874: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x249874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249878: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x249878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24987c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24987cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249880: 0x3e00008  jr          $ra
    ctx->pc = 0x249880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249880u;
        // 0x249884: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249888u;
    // 0x249888: 0x0  nop
    ctx->pc = 0x249888u;
    // NOP
    // 0x24988c: 0x0  nop
    ctx->pc = 0x24988cu;
    // NOP
    ctx->pc = 0x249890u;
}
