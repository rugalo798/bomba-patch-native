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

// Function: sub_00159EA8
// Address: 0x159ea8 - 0x159f98
void sub_00159EA8_0x159ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159EA8_0x159ea8");
#endif

    switch (ctx->pc) {
        case 0x159ea8u: goto label_159ea8;
        case 0x159eacu: goto label_159eac;
        case 0x159eb0u: goto label_159eb0;
        case 0x159eb4u: goto label_159eb4;
        case 0x159eb8u: goto label_159eb8;
        case 0x159ebcu: goto label_159ebc;
        case 0x159ec0u: goto label_159ec0;
        case 0x159ec4u: goto label_159ec4;
        case 0x159ec8u: goto label_159ec8;
        case 0x159eccu: goto label_159ecc;
        case 0x159ed0u: goto label_159ed0;
        case 0x159ed4u: goto label_159ed4;
        case 0x159ed8u: goto label_159ed8;
        case 0x159edcu: goto label_159edc;
        case 0x159ee0u: goto label_159ee0;
        case 0x159ee4u: goto label_159ee4;
        case 0x159ee8u: goto label_159ee8;
        case 0x159eecu: goto label_159eec;
        case 0x159ef0u: goto label_159ef0;
        case 0x159ef4u: goto label_159ef4;
        case 0x159ef8u: goto label_159ef8;
        case 0x159efcu: goto label_159efc;
        case 0x159f00u: goto label_159f00;
        case 0x159f04u: goto label_159f04;
        case 0x159f08u: goto label_159f08;
        case 0x159f0cu: goto label_159f0c;
        case 0x159f10u: goto label_159f10;
        case 0x159f14u: goto label_159f14;
        case 0x159f18u: goto label_159f18;
        case 0x159f1cu: goto label_159f1c;
        case 0x159f20u: goto label_159f20;
        case 0x159f24u: goto label_159f24;
        case 0x159f28u: goto label_159f28;
        case 0x159f2cu: goto label_159f2c;
        case 0x159f30u: goto label_159f30;
        case 0x159f34u: goto label_159f34;
        case 0x159f38u: goto label_159f38;
        case 0x159f3cu: goto label_159f3c;
        case 0x159f40u: goto label_159f40;
        case 0x159f44u: goto label_159f44;
        case 0x159f48u: goto label_159f48;
        case 0x159f4cu: goto label_159f4c;
        case 0x159f50u: goto label_159f50;
        case 0x159f54u: goto label_159f54;
        case 0x159f58u: goto label_159f58;
        case 0x159f5cu: goto label_159f5c;
        case 0x159f60u: goto label_159f60;
        case 0x159f64u: goto label_159f64;
        case 0x159f68u: goto label_159f68;
        case 0x159f6cu: goto label_159f6c;
        case 0x159f70u: goto label_159f70;
        case 0x159f74u: goto label_159f74;
        case 0x159f78u: goto label_159f78;
        case 0x159f7cu: goto label_159f7c;
        case 0x159f80u: goto label_159f80;
        case 0x159f84u: goto label_159f84;
        case 0x159f88u: goto label_159f88;
        case 0x159f8cu: goto label_159f8c;
        case 0x159f90u: goto label_159f90;
        case 0x159f94u: goto label_159f94;
        default: break;
    }

    ctx->pc = 0x159ea8u;

label_159ea8:
    // 0x159ea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_159eac:
    // 0x159eac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_159eb0:
    // 0x159eb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_159eb4:
    // 0x159eb4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_159eb8:
    // 0x159eb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_159ebc:
    // 0x159ebc: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
label_159ec0:
    if (ctx->pc == 0x159EC0u) {
        ctx->pc = 0x159EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159EBCu;
        // 0x159ec0: 0x8e110094  lw          $s1, 0x94($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159EC4u;
        goto label_159ec4;
    }
    ctx->pc = 0x159EBCu;
    {
        const bool branch_taken_0x159ebc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x159EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159EBCu;
        // 0x159ec0: 0x8e110094  lw          $s1, 0x94($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159ebc) {
            ctx->pc = 0x159EE0u;
            goto label_159ee0;
        }
    }
    ctx->pc = 0x159EC4u;
label_159ec4:
    // 0x159ec4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x159ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_159ec8:
    // 0x159ec8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159ec8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_159ecc:
    // 0x159ecc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159eccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_159ed0:
    // 0x159ed0: 0x2484a698  addiu       $a0, $a0, -0x5968
    ctx->pc = 0x159ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944408));
label_159ed4:
    // 0x159ed4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x159ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_159ed8:
    // 0x159ed8: 0x8055a16  j           func_156858
label_159edc:
    if (ctx->pc == 0x159EDCu) {
        ctx->pc = 0x159EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159ED8u;
        // 0x159edc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159EE0u;
        goto label_159ee0;
    }
    ctx->pc = 0x159ED8u;
    ctx->pc = 0x159EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159ED8u;
    // 0x159edc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x159EE0u;
label_159ee0:
    // 0x159ee0: 0xc05831e  jal         func_160C78
label_159ee4:
    if (ctx->pc == 0x159EE4u) {
        ctx->pc = 0x159EE8u;
        goto label_159ee8;
    }
    ctx->pc = 0x159EE0u;
    SET_GPR_U32(ctx, 31, 0x159EE8u);
    ctx->pc = 0x160C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C78u, 0x159EE0u, 0x159EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159EE8u;
label_159ee8:
    // 0x159ee8: 0xc05549a  jal         func_155268
label_159eec:
    if (ctx->pc == 0x159EECu) {
        ctx->pc = 0x159EF0u;
        goto label_159ef0;
    }
    ctx->pc = 0x159EE8u;
    SET_GPR_U32(ctx, 31, 0x159EF0u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x159EE8u, 0x159EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159EF0u;
label_159ef0:
    // 0x159ef0: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x159ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_159ef4:
    // 0x159ef4: 0xc05827a  jal         func_1609E8
label_159ef8:
    if (ctx->pc == 0x159EF8u) {
        ctx->pc = 0x159EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159EF4u;
        // 0x159ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159EFCu;
        goto label_159efc;
    }
    ctx->pc = 0x159EF4u;
    SET_GPR_U32(ctx, 31, 0x159EFCu);
    ctx->pc = 0x159EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159EF4u;
    // 0x159ef8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1609E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1609E8u, 0x159EF4u, 0x159EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159EFCu;
label_159efc:
    // 0x159efc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x159efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_159f00:
    // 0x159f00: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x159f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_159f04:
    // 0x159f04: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x159f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_159f08:
    // 0x159f08: 0x40f809  jalr        $v0
label_159f0c:
    if (ctx->pc == 0x159F0Cu) {
        ctx->pc = 0x159F10u;
        goto label_159f10;
    }
    ctx->pc = 0x159F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x159F10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159F08u, 0x159F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x159F10u;
label_159f10:
    // 0x159f10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x159f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_159f14:
    // 0x159f14: 0x8605003e  lh          $a1, 0x3E($s0)
    ctx->pc = 0x159f14u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 62)));
label_159f18:
    // 0x159f18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x159f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_159f1c:
    // 0x159f1c: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x159f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_159f20:
    // 0x159f20: 0xc05b698  jal         func_16DA60
label_159f24:
    if (ctx->pc == 0x159F24u) {
        ctx->pc = 0x159F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F20u;
        // 0x159f24: 0x52ac0  sll         $a1, $a1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159F28u;
        goto label_159f28;
    }
    ctx->pc = 0x159F20u;
    SET_GPR_U32(ctx, 31, 0x159F28u);
    ctx->pc = 0x159F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159F20u;
    // 0x159f24: 0x52ac0  sll         $a1, $a1, 11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DA60u, 0x159F20u, 0x159F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F28u;
label_159f28:
    // 0x159f28: 0xc0554a0  jal         func_155280
label_159f2c:
    if (ctx->pc == 0x159F2Cu) {
        ctx->pc = 0x159F30u;
        goto label_159f30;
    }
    ctx->pc = 0x159F28u;
    SET_GPR_U32(ctx, 31, 0x159F30u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x159F28u, 0x159F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F30u;
label_159f30:
    // 0x159f30: 0xc05b586  jal         func_16D618
label_159f34:
    if (ctx->pc == 0x159F34u) {
        ctx->pc = 0x159F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F30u;
        // 0x159f34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159F38u;
        goto label_159f38;
    }
    ctx->pc = 0x159F30u;
    SET_GPR_U32(ctx, 31, 0x159F38u);
    ctx->pc = 0x159F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159F30u;
    // 0x159f34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D618u, 0x159F30u, 0x159F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F38u;
label_159f38:
    // 0x159f38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_159f3c:
    // 0x159f3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159f3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_159f40:
    // 0x159f40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x159f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_159f44:
    // 0x159f44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159f44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_159f48:
    // 0x159f48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x159f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_159f4c:
    // 0x159f4c: 0x8058bfe  j           func_162FF8
label_159f50:
    if (ctx->pc == 0x159F50u) {
        ctx->pc = 0x159F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F4Cu;
        // 0x159f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159F54u;
        goto label_159f54;
    }
    ctx->pc = 0x159F4Cu;
    ctx->pc = 0x159F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159F4Cu;
    // 0x159f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FF8u;
    sub_00162FF8_0x162ff8(rdram, ctx, runtime); return;
    ctx->pc = 0x159F54u;
label_159f54:
    // 0x159f54: 0x0  nop
    ctx->pc = 0x159f54u;
    // NOP
label_159f58:
    // 0x159f58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x159f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_159f5c:
    // 0x159f5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_159f60:
    // 0x159f60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_159f64:
    // 0x159f64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_159f68:
    // 0x159f68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x159f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_159f6c:
    // 0x159f6c: 0xc0554a6  jal         func_155298
label_159f70:
    if (ctx->pc == 0x159F70u) {
        ctx->pc = 0x159F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F6Cu;
        // 0x159f70: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159F74u;
        goto label_159f74;
    }
    ctx->pc = 0x159F6Cu;
    SET_GPR_U32(ctx, 31, 0x159F74u);
    ctx->pc = 0x159F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159F6Cu;
    // 0x159f70: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x159F6Cu, 0x159F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F74u;
label_159f74:
    // 0x159f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_159f78:
    // 0x159f78: 0xc0567e6  jal         func_159F98
label_159f7c:
    if (ctx->pc == 0x159F7Cu) {
        ctx->pc = 0x159F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F78u;
        // 0x159f7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159F80u;
        goto label_159f80;
    }
    ctx->pc = 0x159F78u;
    SET_GPR_U32(ctx, 31, 0x159F80u);
    ctx->pc = 0x159F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159F78u;
    // 0x159f7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159F98u, 0x159F78u, 0x159F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F80u;
label_159f80:
    // 0x159f80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159f80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_159f84:
    // 0x159f84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159f84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_159f88:
    // 0x159f88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x159f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_159f8c:
    // 0x159f8c: 0x80554a8  j           func_1552A0
label_159f90:
    if (ctx->pc == 0x159F90u) {
        ctx->pc = 0x159F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F8Cu;
        // 0x159f90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x159F94u;
        goto label_159f94;
    }
    ctx->pc = 0x159F8Cu;
    ctx->pc = 0x159F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159F8Cu;
    // 0x159f90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x159F94u;
label_159f94:
    // 0x159f94: 0x0  nop
    ctx->pc = 0x159f94u;
    // NOP
    ctx->pc = 0x159f98u;
}
