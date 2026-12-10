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

// Function: sub_00163BF0
// Address: 0x163bf0 - 0x163d60
void sub_00163BF0_0x163bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163BF0_0x163bf0");
#endif

    switch (ctx->pc) {
        case 0x163c58u: goto label_163c58;
        case 0x163c9cu: goto label_163c9c;
        case 0x163cd8u: goto label_163cd8;
        case 0x163cecu: goto label_163cec;
        case 0x163d10u: goto label_163d10;
        case 0x163d18u: goto label_163d18;
        case 0x163d2cu: goto label_163d2c;
        case 0x163d48u: goto label_163d48;
        default: break;
    }

    ctx->pc = 0x163bf0u;

    // 0x163bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x163bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x163bf4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163bf8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x163bf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163bfc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163c00: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x163c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163c08: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x163c08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c0c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x163c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x163c10: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x163C10u;
    {
        const bool branch_taken_0x163c10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x163C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163C10u;
        // 0x163c14: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163c10) {
            ctx->pc = 0x163C28u;
            goto label_163c28;
        }
    }
    ctx->pc = 0x163C18u;
    // 0x163c18: 0x52200004  beql        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x163C18u;
    {
        const bool branch_taken_0x163c18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x163c18) {
            ctx->pc = 0x163C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163C18u;
            // 0x163c1c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x163C2Cu;
            goto label_163c2c;
        }
    }
    ctx->pc = 0x163C20u;
    // 0x163c20: 0x601000b  bgez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x163C20u;
    {
        const bool branch_taken_0x163c20 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x163c20) {
            ctx->pc = 0x163C50u;
            goto label_163c50;
        }
    }
    ctx->pc = 0x163C28u;
label_163c28:
    // 0x163c28: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x163c28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_163c2c:
    // 0x163c2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163c2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163c30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163c30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163c34: 0x2484b278  addiu       $a0, $a0, -0x4D88
    ctx->pc = 0x163c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947448));
    // 0x163c38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163c38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163c3c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x163c3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163c40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x163c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163c44: 0x8055a16  j           func_156858
    ctx->pc = 0x163C44u;
    ctx->pc = 0x163C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163C44u;
    // 0x163c48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x163C4Cu;
    // 0x163c4c: 0x0  nop
    ctx->pc = 0x163c4cu;
    // NOP
label_163c50:
    // 0x163c50: 0xc058352  jal         func_160D48
    ctx->pc = 0x163C50u;
    SET_GPR_U32(ctx, 31, 0x163C58u);
    ctx->pc = 0x163C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163C50u;
    // 0x163c54: 0x3c1300ff  lui         $s3, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x163C50u, 0x163C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C58u;
label_163c58:
    // 0x163c58: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x163c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x163c5c: 0x32a03  sra         $a1, $v1, 8
    ctx->pc = 0x163c5cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 8));
    // 0x163c60: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x163c60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x163c64: 0x31602  srl         $v0, $v1, 24
    ctx->pc = 0x163c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x163c68: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x163c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x163c6c: 0x932024  and         $a0, $a0, $s3
    ctx->pc = 0x163c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 19));
    // 0x163c70: 0x30a5ff00  andi        $a1, $a1, 0xFF00
    ctx->pc = 0x163c70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x163c74: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x163c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x163c78: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x163c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x163c7c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x163c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x163c80: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x163c80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x163c84: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x163C84u;
    {
        const bool branch_taken_0x163c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x163c84) {
            ctx->pc = 0x163C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163C84u;
            // 0x163c88: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x163D48u;
            goto label_163d48;
        }
    }
    ctx->pc = 0x163C8Cu;
    // 0x163c8c: 0x602002e  bltzl       $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x163C8Cu;
    {
        const bool branch_taken_0x163c8c = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x163c8c) {
            ctx->pc = 0x163C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163C8Cu;
            // 0x163c90: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x163D48u;
            goto label_163d48;
        }
    }
    ctx->pc = 0x163C94u;
    // 0x163c94: 0xc05549a  jal         func_155268
    ctx->pc = 0x163C94u;
    SET_GPR_U32(ctx, 31, 0x163C9Cu);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x163C94u, 0x163C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163C9Cu;
label_163c9c:
    // 0x163c9c: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x163c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x163ca0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x163ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x163ca4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x163ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x163ca8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x163ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x163cac: 0x33203  sra         $a2, $v1, 8
    ctx->pc = 0x163cacu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 8));
    // 0x163cb0: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x163cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x163cb4: 0x30c6ff00  andi        $a2, $a2, 0xFF00
    ctx->pc = 0x163cb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x163cb8: 0x32602  srl         $a0, $v1, 24
    ctx->pc = 0x163cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 24));
    // 0x163cbc: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x163cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x163cc0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x163cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x163cc4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x163cc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x163cc8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x163cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x163ccc: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x163cccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x163cd0: 0xc05c662  jal         func_171988
    ctx->pc = 0x163CD0u;
    SET_GPR_U32(ctx, 31, 0x163CD8u);
    ctx->pc = 0x163CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163CD0u;
    // 0x163cd4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171988u, 0x163CD0u, 0x163CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163CD8u;
label_163cd8:
    // 0x163cd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163cdc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x163CDCu;
    {
        const bool branch_taken_0x163cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x163CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163CDCu;
        // 0x163ce0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163cdc) {
            ctx->pc = 0x163D10u;
            goto label_163d10;
        }
    }
    ctx->pc = 0x163CE4u;
    // 0x163ce4: 0xc0554a0  jal         func_155280
    ctx->pc = 0x163CE4u;
    SET_GPR_U32(ctx, 31, 0x163CECu);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x163CE4u, 0x163CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163CECu;
label_163cec:
    // 0x163cec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x163cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x163cf0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163cf0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163cf4: 0x2484b2a8  addiu       $a0, $a0, -0x4D58
    ctx->pc = 0x163cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947496));
    // 0x163cf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163cf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163cfc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163cfcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163d00: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x163d00u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163d04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x163d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163d08: 0x8055a16  j           func_156858
    ctx->pc = 0x163D08u;
    ctx->pc = 0x163D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D08u;
    // 0x163d0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x163D10u;
label_163d10:
    // 0x163d10: 0xc05827a  jal         func_1609E8
    ctx->pc = 0x163D10u;
    SET_GPR_U32(ctx, 31, 0x163D18u);
    ctx->pc = 0x1609E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1609E8u, 0x163D10u, 0x163D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D18u;
label_163d18:
    // 0x163d18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x163d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x163d1c: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x163d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x163d20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x163d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d24: 0xc058bfe  jal         func_162FF8
    ctx->pc = 0x163D24u;
    SET_GPR_U32(ctx, 31, 0x163D2Cu);
    ctx->pc = 0x163D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D24u;
    // 0x163d28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162FF8u, 0x163D24u, 0x163D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D2Cu;
label_163d2c:
    // 0x163d2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163d2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163d30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163d30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163d34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163d34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163d38: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x163d38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163d3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x163d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163d40: 0x80554a0  j           func_155280
    ctx->pc = 0x163D40u;
    ctx->pc = 0x163D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D40u;
    // 0x163d44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x163D48u;
label_163d48:
    // 0x163d48: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163d48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163d4c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163d4cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163d50: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x163d50u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163d54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x163d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163d58: 0x3e00008  jr          $ra
    ctx->pc = 0x163D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163D58u;
        // 0x163d5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163D60u;
}
