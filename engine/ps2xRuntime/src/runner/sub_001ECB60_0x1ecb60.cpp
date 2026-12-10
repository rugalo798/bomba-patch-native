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

// Function: sub_001ECB60
// Address: 0x1ecb60 - 0x1ecd80
void sub_001ECB60_0x1ecb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECB60_0x1ecb60");
#endif

    switch (ctx->pc) {
        case 0x1ecb70u: goto label_1ecb70;
        case 0x1ecbbcu: goto label_1ecbbc;
        case 0x1ecbc4u: goto label_1ecbc4;
        case 0x1ecbc8u: goto label_1ecbc8;
        case 0x1ecce0u: goto label_1ecce0;
        case 0x1ecce8u: goto label_1ecce8;
        case 0x1eccf0u: goto label_1eccf0;
        case 0x1eccf8u: goto label_1eccf8;
        case 0x1ecd70u: goto label_1ecd70;
        default: break;
    }

    ctx->pc = 0x1ecb60u;

    // 0x1ecb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ecb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ecb64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ecb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ecb68: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1ECB68u;
    SET_GPR_U32(ctx, 31, 0x1ECB70u);
    ctx->pc = 0x1ECB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECB68u;
    // 0x1ecb6c: 0x24041400  addiu       $a0, $zero, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1ECB68u, 0x1ECB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECB70u;
label_1ecb70:
    // 0x1ecb70: 0x8f849c7c  lw          $a0, -0x6384($gp)
    ctx->pc = 0x1ecb70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecb74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ecb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ecb78: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x1ecb78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x1ecb7c: 0x8f859c7c  lw          $a1, -0x6384($gp)
    ctx->pc = 0x1ecb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecb80: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x1ecb80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1ecb84: 0xaca4002c  sw          $a0, 0x2C($a1)
    ctx->pc = 0x1ecb84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 4));
    // 0x1ecb88: 0x8f859c7c  lw          $a1, -0x6384($gp)
    ctx->pc = 0x1ecb88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecb8c: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x1ecb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1ecb90: 0x24840400  addiu       $a0, $a0, 0x400
    ctx->pc = 0x1ecb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x1ecb94: 0xaca40028  sw          $a0, 0x28($a1)
    ctx->pc = 0x1ecb94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 4));
    // 0x1ecb98: 0x8f859c7c  lw          $a1, -0x6384($gp)
    ctx->pc = 0x1ecb98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecb9c: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x1ecb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1ecba0: 0x50830051  beql        $a0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1ECBA0u;
    {
        const bool branch_taken_0x1ecba0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ecba0) {
            ctx->pc = 0x1ECBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECBA0u;
            // 0x1ecba4: 0x8ca70000  lw          $a3, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECCE8u;
            goto label_1ecce8;
        }
    }
    ctx->pc = 0x1ECBA8u;
    // 0x1ecba8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ecba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ecbac: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ECBACu;
    {
        const bool branch_taken_0x1ecbac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ecbac) {
            ctx->pc = 0x1ECBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ECBACu;
            // 0x1ecbb0: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ECBBCu;
            goto label_1ecbbc;
        }
    }
    ctx->pc = 0x1ECBB4u;
    // 0x1ecbb4: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x1ECBB4u;
    {
        const bool branch_taken_0x1ecbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBB4u;
        // 0x1ecbb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecbb4) {
            ctx->pc = 0x1ECD74u;
            goto label_1ecd74;
        }
    }
    ctx->pc = 0x1ECBBCu;
label_1ecbbc:
    // 0x1ecbbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ecbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ecbc0: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x1ecbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_1ecbc4:
    // 0x1ecbc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ecbc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ecbc8:
    // 0x1ecbc8: 0x80670000  lb          $a3, 0x0($v1)
    ctx->pc = 0x1ecbc8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ecbcc: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1ecbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1ecbd0: 0x28a60020  slti        $a2, $a1, 0x20
    ctx->pc = 0x1ecbd0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1ecbd4: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecbd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecbd8: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x1ecbd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecbdc: 0x80670000  lb          $a3, 0x0($v1)
    ctx->pc = 0x1ecbdcu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ecbe0: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1ecbe0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1ecbe4: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecbe4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecbe8: 0xa0470001  sb          $a3, 0x1($v0)
    ctx->pc = 0x1ecbe8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecbec: 0x80670001  lb          $a3, 0x1($v1)
    ctx->pc = 0x1ecbecu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1ecbf0: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecbf0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecbf4: 0xa0470002  sb          $a3, 0x2($v0)
    ctx->pc = 0x1ecbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecbf8: 0x80670001  lb          $a3, 0x1($v1)
    ctx->pc = 0x1ecbf8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1ecbfc: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1ecbfcu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1ecc00: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc04: 0xa0470003  sb          $a3, 0x3($v0)
    ctx->pc = 0x1ecc04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc08: 0x80670002  lb          $a3, 0x2($v1)
    ctx->pc = 0x1ecc08u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1ecc0c: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc10: 0xa0470004  sb          $a3, 0x4($v0)
    ctx->pc = 0x1ecc10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc14: 0x80670002  lb          $a3, 0x2($v1)
    ctx->pc = 0x1ecc14u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1ecc18: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1ecc18u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1ecc1c: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc20: 0xa0470005  sb          $a3, 0x5($v0)
    ctx->pc = 0x1ecc20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc24: 0x80670003  lb          $a3, 0x3($v1)
    ctx->pc = 0x1ecc24u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ecc28: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc2c: 0xa0470006  sb          $a3, 0x6($v0)
    ctx->pc = 0x1ecc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc30: 0x80670003  lb          $a3, 0x3($v1)
    ctx->pc = 0x1ecc30u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1ecc34: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1ecc34u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1ecc38: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc3c: 0xa0470007  sb          $a3, 0x7($v0)
    ctx->pc = 0x1ecc3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc40: 0x80670004  lb          $a3, 0x4($v1)
    ctx->pc = 0x1ecc40u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ecc44: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc48: 0xa0470008  sb          $a3, 0x8($v0)
    ctx->pc = 0x1ecc48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc4c: 0x80670004  lb          $a3, 0x4($v1)
    ctx->pc = 0x1ecc4cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ecc50: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1ecc50u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1ecc54: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc58: 0xa0470009  sb          $a3, 0x9($v0)
    ctx->pc = 0x1ecc58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc5c: 0x80670005  lb          $a3, 0x5($v1)
    ctx->pc = 0x1ecc5cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1ecc60: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc64: 0xa047000a  sb          $a3, 0xA($v0)
    ctx->pc = 0x1ecc64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc68: 0x80670005  lb          $a3, 0x5($v1)
    ctx->pc = 0x1ecc68u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1ecc6c: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1ecc6cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1ecc70: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc74: 0xa047000b  sb          $a3, 0xB($v0)
    ctx->pc = 0x1ecc74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc78: 0x80670006  lb          $a3, 0x6($v1)
    ctx->pc = 0x1ecc78u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ecc7c: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc80: 0xa047000c  sb          $a3, 0xC($v0)
    ctx->pc = 0x1ecc80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc84: 0x80670006  lb          $a3, 0x6($v1)
    ctx->pc = 0x1ecc84u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ecc88: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1ecc88u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1ecc8c: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc90: 0xa047000d  sb          $a3, 0xD($v0)
    ctx->pc = 0x1ecc90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecc94: 0x80670007  lb          $a3, 0x7($v1)
    ctx->pc = 0x1ecc94u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1ecc98: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1ecc98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1ecc9c: 0xa047000e  sb          $a3, 0xE($v0)
    ctx->pc = 0x1ecc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ecca0: 0x80670007  lb          $a3, 0x7($v1)
    ctx->pc = 0x1ecca0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1ecca4: 0x73903  sra         $a3, $a3, 4
    ctx->pc = 0x1ecca4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 4));
    // 0x1ecca8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1ecca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1eccac: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x1eccacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1eccb0: 0xa047000f  sb          $a3, 0xF($v0)
    ctx->pc = 0x1eccb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 7));
    // 0x1eccb4: 0x14c0ffc4  bnez        $a2, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1ECCB4u;
    {
        const bool branch_taken_0x1eccb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCB4u;
        // 0x1eccb8: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eccb4) {
            ctx->pc = 0x1ECBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecbc8;
        }
    }
    ctx->pc = 0x1ECCBCu;
    // 0x1eccbc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1eccbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1eccc0: 0x28850040  slti        $a1, $a0, 0x40
    ctx->pc = 0x1eccc0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1eccc4: 0x14a0ffbf  bnez        $a1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1ECCC4u;
    {
        const bool branch_taken_0x1eccc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eccc4) {
            ctx->pc = 0x1ECBC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecbc4;
        }
    }
    ctx->pc = 0x1ECCCCu;
    // 0x1ecccc: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1eccccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1eccd0: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x1eccd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1eccd4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1eccd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1eccd8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1ECCD8u;
    SET_GPR_U32(ctx, 31, 0x1ECCE0u);
    ctx->pc = 0x1ECCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECCD8u;
    // 0x1eccdc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1ECCD8u, 0x1ECCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCE0u;
label_1ecce0:
    // 0x1ecce0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1ECCE0u;
    {
        const bool branch_taken_0x1ecce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ecce0) {
            ctx->pc = 0x1ECD70u;
            goto label_1ecd70;
        }
    }
    ctx->pc = 0x1ECCE8u;
label_1ecce8:
    // 0x1ecce8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ecce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eccec: 0x8ca50028  lw          $a1, 0x28($a1)
    ctx->pc = 0x1eccecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
label_1eccf0:
    // 0x1eccf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eccf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eccf4: 0x0  nop
    ctx->pc = 0x1eccf4u;
    // NOP
label_1eccf8:
    // 0x1eccf8: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x1eccf8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1eccfc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1eccfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1ecd00: 0x28820040  slti        $v0, $a0, 0x40
    ctx->pc = 0x1ecd00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ecd04: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x1ecd04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ecd08: 0x80e30001  lb          $v1, 0x1($a3)
    ctx->pc = 0x1ecd08u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1ecd0c: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x1ecd0cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ecd10: 0x80e30002  lb          $v1, 0x2($a3)
    ctx->pc = 0x1ecd10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1ecd14: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x1ecd14u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ecd18: 0x80e30003  lb          $v1, 0x3($a3)
    ctx->pc = 0x1ecd18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1ecd1c: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x1ecd1cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ecd20: 0x80e30004  lb          $v1, 0x4($a3)
    ctx->pc = 0x1ecd20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1ecd24: 0xa0a30004  sb          $v1, 0x4($a1)
    ctx->pc = 0x1ecd24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ecd28: 0x80e30005  lb          $v1, 0x5($a3)
    ctx->pc = 0x1ecd28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 5)));
    // 0x1ecd2c: 0xa0a30005  sb          $v1, 0x5($a1)
    ctx->pc = 0x1ecd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ecd30: 0x80e30006  lb          $v1, 0x6($a3)
    ctx->pc = 0x1ecd30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1ecd34: 0xa0a30006  sb          $v1, 0x6($a1)
    ctx->pc = 0x1ecd34u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ecd38: 0x80e30007  lb          $v1, 0x7($a3)
    ctx->pc = 0x1ecd38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x1ecd3c: 0xa0a30007  sb          $v1, 0x7($a1)
    ctx->pc = 0x1ecd3cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ecd40: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1ecd40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1ecd44: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1ECD44u;
    {
        const bool branch_taken_0x1ecd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD44u;
        // 0x1ecd48: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecd44) {
            ctx->pc = 0x1ECCF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eccf8;
        }
    }
    ctx->pc = 0x1ECD4Cu;
    // 0x1ecd4c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1ecd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1ecd50: 0x28c20040  slti        $v0, $a2, 0x40
    ctx->pc = 0x1ecd50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ecd54: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1ECD54u;
    {
        const bool branch_taken_0x1ecd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ecd54) {
            ctx->pc = 0x1ECCF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eccf0;
        }
    }
    ctx->pc = 0x1ECD5Cu;
    // 0x1ecd5c: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ecd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ecd60: 0x8c44002c  lw          $a0, 0x2C($v0)
    ctx->pc = 0x1ecd60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1ecd64: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1ecd64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ecd68: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1ECD68u;
    SET_GPR_U32(ctx, 31, 0x1ECD70u);
    ctx->pc = 0x1ECD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD68u;
    // 0x1ecd6c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1ECD68u, 0x1ECD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD70u;
label_1ecd70:
    // 0x1ecd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ecd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ecd74:
    // 0x1ecd74: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD74u;
        // 0x1ecd78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECD7Cu;
    // 0x1ecd7c: 0x0  nop
    ctx->pc = 0x1ecd7cu;
    // NOP
    ctx->pc = 0x1ecd80u;
}
