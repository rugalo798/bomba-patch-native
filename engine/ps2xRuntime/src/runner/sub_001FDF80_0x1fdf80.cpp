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

// Function: sub_001FDF80
// Address: 0x1fdf80 - 0x1fe120
void sub_001FDF80_0x1fdf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDF80_0x1fdf80");
#endif

    switch (ctx->pc) {
        case 0x1fdfc4u: goto label_1fdfc4;
        case 0x1fe090u: goto label_1fe090;
        case 0x1fe0a8u: goto label_1fe0a8;
        case 0x1fe0c4u: goto label_1fe0c4;
        case 0x1fe0dcu: goto label_1fe0dc;
        default: break;
    }

    ctx->pc = 0x1fdf80u;

    // 0x1fdf80: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1fdf80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1fdf84: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1fdf84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1fdf88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1fdf88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fdf8c: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x1fdf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1fdf90: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1FDF90u;
    {
        const bool branch_taken_0x1fdf90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1FDF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF90u;
        // 0x1fdf94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdf90) {
            ctx->pc = 0x1FDFC4u;
            goto label_1fdfc4;
        }
    }
    ctx->pc = 0x1FDF98u;
    // 0x1fdf98: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x1fdf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1fdf9c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FDF9Cu;
    {
        const bool branch_taken_0x1fdf9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdf9c) {
            ctx->pc = 0x1FDFC4u;
            goto label_1fdfc4;
        }
    }
    ctx->pc = 0x1FDFA4u;
    // 0x1fdfa4: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1fdfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fdfa8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FDFA8u;
    {
        const bool branch_taken_0x1fdfa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdfa8) {
            ctx->pc = 0x1FDFC4u;
            goto label_1fdfc4;
        }
    }
    ctx->pc = 0x1FDFB0u;
    // 0x1fdfb0: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1fdfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fdfb4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDFB4u;
    {
        const bool branch_taken_0x1fdfb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdfb4) {
            ctx->pc = 0x1FDFC4u;
            goto label_1fdfc4;
        }
    }
    ctx->pc = 0x1FDFBCu;
    // 0x1fdfbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDFBCu;
    {
        const bool branch_taken_0x1fdfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDFBCu;
        // 0x1fdfc0: 0x308500ff  andi        $a1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdfbc) {
            ctx->pc = 0x1FDFD4u;
            goto label_1fdfd4;
        }
    }
    ctx->pc = 0x1FDFC4u;
label_1fdfc4:
    // 0x1fdfc4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1fdfc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1fdfc8: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x1fdfc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x1fdfcc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1fdfccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fdfd0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1fdfd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1fdfd4:
    // 0x1fdfd4: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1fdfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1fdfd8: 0x10a30046  beq         $a1, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1FDFD8u;
    {
        const bool branch_taken_0x1fdfd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdfd8) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FDFE0u;
    // 0x1fdfe0: 0x240300e0  addiu       $v1, $zero, 0xE0
    ctx->pc = 0x1fdfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x1fdfe4: 0x10a30043  beq         $a1, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1FDFE4u;
    {
        const bool branch_taken_0x1fdfe4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdfe4) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FDFECu;
    // 0x1fdfec: 0x240300d0  addiu       $v1, $zero, 0xD0
    ctx->pc = 0x1fdfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x1fdff0: 0x10a30040  beq         $a1, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1FDFF0u;
    {
        const bool branch_taken_0x1fdff0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdff0) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FDFF8u;
    // 0x1fdff8: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x1fdff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1fdffc: 0x10a3003d  beq         $a1, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1FDFFCu;
    {
        const bool branch_taken_0x1fdffc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fdffc) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE004u;
    // 0x1fe004: 0x240300b0  addiu       $v1, $zero, 0xB0
    ctx->pc = 0x1fe004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x1fe008: 0x10a3003a  beq         $a1, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1FE008u;
    {
        const bool branch_taken_0x1fe008 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe008) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE010u;
    // 0x1fe010: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1fe010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1fe014: 0x10a30037  beq         $a1, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1FE014u;
    {
        const bool branch_taken_0x1fe014 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe014) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE01Cu;
    // 0x1fe01c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1fe01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fe020: 0x10a30034  beq         $a1, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1FE020u;
    {
        const bool branch_taken_0x1fe020 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe020) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE028u;
    // 0x1fe028: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x1fe028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1fe02c: 0x10a30031  beq         $a1, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1FE02Cu;
    {
        const bool branch_taken_0x1fe02c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe02c) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE034u;
    // 0x1fe034: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x1fe034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1fe038: 0x10a3002e  beq         $a1, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1FE038u;
    {
        const bool branch_taken_0x1fe038 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe038) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE040u;
    // 0x1fe040: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1fe040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1fe044: 0x10a3002b  beq         $a1, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1FE044u;
    {
        const bool branch_taken_0x1fe044 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe044) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE04Cu;
    // 0x1fe04c: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1fe04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fe050: 0x10a30028  beq         $a1, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1FE050u;
    {
        const bool branch_taken_0x1fe050 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe050) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE058u;
    // 0x1fe058: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1fe058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1fe05c: 0x10a4001f  beq         $a1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FE05Cu;
    {
        const bool branch_taken_0x1fe05c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fe05c) {
            ctx->pc = 0x1FE0DCu;
            goto label_1fe0dc;
        }
    }
    ctx->pc = 0x1FE064u;
    // 0x1fe064: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1fe064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe068: 0x10a30016  beq         $a1, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1FE068u;
    {
        const bool branch_taken_0x1fe068 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe068) {
            ctx->pc = 0x1FE0C4u;
            goto label_1fe0c4;
        }
    }
    ctx->pc = 0x1FE070u;
    // 0x1fe070: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1fe070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fe074: 0x10a4000c  beq         $a1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1FE074u;
    {
        const bool branch_taken_0x1fe074 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1fe074) {
            ctx->pc = 0x1FE0A8u;
            goto label_1fe0a8;
        }
    }
    ctx->pc = 0x1FE07Cu;
    // 0x1fe07c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1fe07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fe080: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE080u;
    {
        const bool branch_taken_0x1fe080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe080) {
            ctx->pc = 0x1FE090u;
            goto label_1fe090;
        }
    }
    ctx->pc = 0x1FE088u;
    // 0x1fe088: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1FE088u;
    {
        const bool branch_taken_0x1fe088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe088) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE090u;
label_1fe090:
    // 0x1fe090: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe094: 0x90632a58  lbu         $v1, 0x2A58($v1)
    ctx->pc = 0x1fe094u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x512A58u));
    // 0x1fe098: 0x14640016  bne         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1FE098u;
    {
        const bool branch_taken_0x1fe098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1fe098) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE0A0u;
    // 0x1fe0a0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1FE0A0u;
    {
        const bool branch_taken_0x1fe0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0A0u;
        // 0x1fe0a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe0a0) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE0A8u;
label_1fe0a8:
    // 0x1fe0a8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe0ac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1fe0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fe0b0: 0x90632a58  lbu         $v1, 0x2A58($v1)
    ctx->pc = 0x1fe0b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x512A58u));
    // 0x1fe0b4: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1FE0B4u;
    {
        const bool branch_taken_0x1fe0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1fe0b4) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE0BCu;
    // 0x1fe0bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FE0BCu;
    {
        const bool branch_taken_0x1fe0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0BCu;
        // 0x1fe0c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe0bc) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE0C4u;
label_1fe0c4:
    // 0x1fe0c4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe0c8: 0x90632a58  lbu         $v1, 0x2A58($v1)
    ctx->pc = 0x1fe0c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x512A58u));
    // 0x1fe0cc: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE0CCu;
    {
        const bool branch_taken_0x1fe0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1fe0cc) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE0D4u;
    // 0x1fe0d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FE0D4u;
    {
        const bool branch_taken_0x1fe0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE0D4u;
        // 0x1fe0d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe0d4) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE0DCu;
label_1fe0dc:
    // 0x1fe0dc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe0e0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1fe0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1fe0e4: 0x90632a58  lbu         $v1, 0x2A58($v1)
    ctx->pc = 0x1fe0e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x512A58u));
    // 0x1fe0e8: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FE0E8u;
    {
        const bool branch_taken_0x1fe0e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1fe0e8) {
            ctx->pc = 0x1FE0F4u;
            goto label_1fe0f4;
        }
    }
    ctx->pc = 0x1FE0F0u;
    // 0x1fe0f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fe0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fe0f4:
    // 0x1fe0f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe0f8: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1fe0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1fe0fc: 0x90632a58  lbu         $v1, 0x2A58($v1)
    ctx->pc = 0x1fe0fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x512A58u));
    // 0x1fe100: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FE100u;
    {
        const bool branch_taken_0x1fe100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1fe100) {
            ctx->pc = 0x1FE10Cu;
            goto label_1fe10c;
        }
    }
    ctx->pc = 0x1FE108u;
    // 0x1fe108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fe108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fe10c:
    // 0x1fe10c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE114u;
    // 0x1fe114: 0x0  nop
    ctx->pc = 0x1fe114u;
    // NOP
    // 0x1fe118: 0x0  nop
    ctx->pc = 0x1fe118u;
    // NOP
    // 0x1fe11c: 0x0  nop
    ctx->pc = 0x1fe11cu;
    // NOP
    ctx->pc = 0x1fe120u;
}
