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

// Function: sub_001BE0C0
// Address: 0x1be0c0 - 0x1be218
void sub_001BE0C0_0x1be0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE0C0_0x1be0c0");
#endif

    switch (ctx->pc) {
        case 0x1be118u: goto label_1be118;
        case 0x1be138u: goto label_1be138;
        case 0x1be170u: goto label_1be170;
        case 0x1be188u: goto label_1be188;
        case 0x1be1e8u: goto label_1be1e8;
        default: break;
    }

    ctx->pc = 0x1be0c0u;

    // 0x1be0c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1be0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1be0c4: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1be0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1be0c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be0cc: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1be0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x1be0d0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1be0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x1be0d4: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x1be0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x1be0d8: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x1be0d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1be0dc: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x1be0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1be0e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BE0E0u;
    {
        const bool branch_taken_0x1be0e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0E0u;
        // 0x1be0e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be0e0) {
            ctx->pc = 0x1BE100u;
            goto label_1be100;
        }
    }
    ctx->pc = 0x1BE0E8u;
    // 0x1be0e8: 0x26030043  addiu       $v1, $s0, 0x43
    ctx->pc = 0x1be0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 67));
    // 0x1be0ec: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1be0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1be0f0: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x1be0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x1be0f4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1BE0F4u;
    {
        const bool branch_taken_0x1be0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE0F4u;
        // 0x1be0f8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be0f4) {
            ctx->pc = 0x1BE1FCu;
            goto label_1be1fc;
        }
    }
    ctx->pc = 0x1BE0FCu;
    // 0x1be0fc: 0x0  nop
    ctx->pc = 0x1be0fcu;
    // NOP
label_1be100:
    // 0x1be100: 0x8605000e  lh          $a1, 0xE($s0)
    ctx->pc = 0x1be100u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1be104: 0x4a00008  bltz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BE104u;
    {
        const bool branch_taken_0x1be104 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1BE108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE104u;
        // 0x1be108: 0x34620800  ori         $v0, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be104) {
            ctx->pc = 0x1BE128u;
            goto label_1be128;
        }
    }
    ctx->pc = 0x1BE10Cu;
    // 0x1be10c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1be10cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1be110: 0xc06f6a2  jal         func_1BDA88
    ctx->pc = 0x1BE110u;
    SET_GPR_U32(ctx, 31, 0x1BE118u);
    ctx->pc = 0x1BE114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE110u;
    // 0x1be114: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDA88u, 0x1BE110u, 0x1BE118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE118u;
label_1be118:
    // 0x1be118: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BE118u;
    {
        const bool branch_taken_0x1be118 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1BE11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE118u;
        // 0x1be11c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be118) {
            ctx->pc = 0x1BE138u;
            goto label_1be138;
        }
    }
    ctx->pc = 0x1BE120u;
    // 0x1be120: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x1be120u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1be124: 0x34620800  ori         $v0, $v1, 0x800
    ctx->pc = 0x1be124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
label_1be128:
    // 0x1be128: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1be128u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be12c: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1be12cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be130: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1BE130u;
    {
        const bool branch_taken_0x1be130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE130u;
        // 0x1be134: 0x24110400  addiu       $s1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be130) {
            ctx->pc = 0x1BE17Cu;
            goto label_1be17c;
        }
    }
    ctx->pc = 0x1BE138u;
label_1be138:
    // 0x1be138: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x1be138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1be13c: 0x24110400  addiu       $s1, $zero, 0x400
    ctx->pc = 0x1be13cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1be140: 0x3042f000  andi        $v0, $v0, 0xF000
    ctx->pc = 0x1be140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61440);
    // 0x1be144: 0x38432000  xori        $v1, $v0, 0x2000
    ctx->pc = 0x1be144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8192);
    // 0x1be148: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BE148u;
    {
        const bool branch_taken_0x1be148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1BE14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE148u;
        // 0x1be14c: 0x2c720001  sltiu       $s2, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be148) {
            ctx->pc = 0x1BE170u;
            goto label_1be170;
        }
    }
    ctx->pc = 0x1BE150u;
    // 0x1be150: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x1be150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x1be154: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x1be154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1be158: 0x24420dd0  addiu       $v0, $v0, 0xDD0
    ctx->pc = 0x1be158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3536));
    // 0x1be15c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE15Cu;
    {
        const bool branch_taken_0x1be15c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BE160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE15Cu;
        // 0x1be160: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be15c) {
            ctx->pc = 0x1BE174u;
            goto label_1be174;
        }
    }
    ctx->pc = 0x1BE164u;
    // 0x1be164: 0xae11004c  sw          $s1, 0x4C($s0)
    ctx->pc = 0x1be164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 17));
    // 0x1be168: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BE168u;
    {
        const bool branch_taken_0x1be168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE168u;
        // 0x1be16c: 0x34420400  ori         $v0, $v0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be168) {
            ctx->pc = 0x1BE178u;
            goto label_1be178;
        }
    }
    ctx->pc = 0x1BE170u;
label_1be170:
    // 0x1be170: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1be170u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1be174:
    // 0x1be174: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x1be174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
label_1be178:
    // 0x1be178: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1be178u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_1be17c:
    // 0x1be17c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1be17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1be180: 0xc06f91c  jal         func_1BE470
    ctx->pc = 0x1BE180u;
    SET_GPR_U32(ctx, 31, 0x1BE188u);
    ctx->pc = 0x1BE184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE180u;
    // 0x1be184: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE470u, 0x1BE180u, 0x1BE188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE188u;
label_1be188:
    // 0x1be188: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1be188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be18c: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1BE18Cu;
    {
        const bool branch_taken_0x1be18c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE18Cu;
        // 0x1be190: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be18c) {
            ctx->pc = 0x1BE1B8u;
            goto label_1be1b8;
        }
    }
    ctx->pc = 0x1BE194u;
    // 0x1be194: 0x26040043  addiu       $a0, $s0, 0x43
    ctx->pc = 0x1be194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 67));
    // 0x1be198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1be198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be19c: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x1be19cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x1be1a0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1be1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1be1a4: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x1be1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x1be1a8: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1be1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be1ac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1BE1ACu;
    {
        const bool branch_taken_0x1be1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE1ACu;
        // 0x1be1b0: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be1ac) {
            ctx->pc = 0x1BE1FCu;
            goto label_1be1fc;
        }
    }
    ctx->pc = 0x1BE1B4u;
    // 0x1be1b4: 0x0  nop
    ctx->pc = 0x1be1b4u;
    // NOP
label_1be1b8:
    // 0x1be1b8: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x1be1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x1be1bc: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1be1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1be1c0: 0x2463d550  addiu       $v1, $v1, -0x2AB0
    ctx->pc = 0x1be1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956368));
    // 0x1be1c4: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1be1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1be1c8: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x1be1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x1be1cc: 0xac83003c  sw          $v1, 0x3C($a0)
    ctx->pc = 0x1be1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
    // 0x1be1d0: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1be1d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x1be1d4: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x1be1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x1be1d8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BE1D8u;
    {
        const bool branch_taken_0x1be1d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE1D8u;
        // 0x1be1dc: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be1d8) {
            ctx->pc = 0x1BE1FCu;
            goto label_1be1fc;
        }
    }
    ctx->pc = 0x1BE1E0u;
    // 0x1be1e0: 0xc0416c4  jal         func_105B10
    ctx->pc = 0x1BE1E0u;
    SET_GPR_U32(ctx, 31, 0x1BE1E8u);
    ctx->pc = 0x1BE1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE1E0u;
    // 0x1be1e4: 0x8604000e  lh          $a0, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105B10u, 0x1BE1E0u, 0x1BE1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE1E8u;
label_1be1e8:
    // 0x1be1e8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BE1E8u;
    {
        const bool branch_taken_0x1be1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be1e8) {
            ctx->pc = 0x1BE1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BE1E8u;
            // 0x1be1ec: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BE200u;
            goto label_1be200;
        }
    }
    ctx->pc = 0x1BE1F0u;
    // 0x1be1f0: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1be1f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1be1f4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1be1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1be1f8: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1be1f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_1be1fc:
    // 0x1be1fc: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1be1fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1be200:
    // 0x1be200: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1be200u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1be204: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1be204u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1be208: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x1be208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1be20c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE20Cu;
        // 0x1be210: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE214u;
    // 0x1be214: 0x0  nop
    ctx->pc = 0x1be214u;
    // NOP
    ctx->pc = 0x1be218u;
}
