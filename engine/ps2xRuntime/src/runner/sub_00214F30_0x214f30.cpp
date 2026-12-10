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

// Function: sub_00214F30
// Address: 0x214f30 - 0x215200
void sub_00214F30_0x214f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214F30_0x214f30");
#endif

    switch (ctx->pc) {
        case 0x214f30u: goto label_214f30;
        case 0x214f34u: goto label_214f34;
        case 0x214f38u: goto label_214f38;
        case 0x214f3cu: goto label_214f3c;
        case 0x214f40u: goto label_214f40;
        case 0x214f44u: goto label_214f44;
        case 0x214f48u: goto label_214f48;
        case 0x214f4cu: goto label_214f4c;
        case 0x214f50u: goto label_214f50;
        case 0x214f54u: goto label_214f54;
        case 0x214f58u: goto label_214f58;
        case 0x214f5cu: goto label_214f5c;
        case 0x214f60u: goto label_214f60;
        case 0x214f64u: goto label_214f64;
        case 0x214f68u: goto label_214f68;
        case 0x214f6cu: goto label_214f6c;
        case 0x214f70u: goto label_214f70;
        case 0x214f74u: goto label_214f74;
        case 0x214f78u: goto label_214f78;
        case 0x214f7cu: goto label_214f7c;
        case 0x214f80u: goto label_214f80;
        case 0x214f84u: goto label_214f84;
        case 0x214f88u: goto label_214f88;
        case 0x214f8cu: goto label_214f8c;
        case 0x214f90u: goto label_214f90;
        case 0x214f94u: goto label_214f94;
        case 0x214f98u: goto label_214f98;
        case 0x214f9cu: goto label_214f9c;
        case 0x214fa0u: goto label_214fa0;
        case 0x214fa4u: goto label_214fa4;
        case 0x214fa8u: goto label_214fa8;
        case 0x214facu: goto label_214fac;
        case 0x214fb0u: goto label_214fb0;
        case 0x214fb4u: goto label_214fb4;
        case 0x214fb8u: goto label_214fb8;
        case 0x214fbcu: goto label_214fbc;
        case 0x214fc0u: goto label_214fc0;
        case 0x214fc4u: goto label_214fc4;
        case 0x214fc8u: goto label_214fc8;
        case 0x214fccu: goto label_214fcc;
        case 0x214fd0u: goto label_214fd0;
        case 0x214fd4u: goto label_214fd4;
        case 0x214fd8u: goto label_214fd8;
        case 0x214fdcu: goto label_214fdc;
        case 0x214fe0u: goto label_214fe0;
        case 0x214fe4u: goto label_214fe4;
        case 0x214fe8u: goto label_214fe8;
        case 0x214fecu: goto label_214fec;
        case 0x214ff0u: goto label_214ff0;
        case 0x214ff4u: goto label_214ff4;
        case 0x214ff8u: goto label_214ff8;
        case 0x214ffcu: goto label_214ffc;
        case 0x215000u: goto label_215000;
        case 0x215004u: goto label_215004;
        case 0x215008u: goto label_215008;
        case 0x21500cu: goto label_21500c;
        case 0x215010u: goto label_215010;
        case 0x215014u: goto label_215014;
        case 0x215018u: goto label_215018;
        case 0x21501cu: goto label_21501c;
        case 0x215020u: goto label_215020;
        case 0x215024u: goto label_215024;
        case 0x215028u: goto label_215028;
        case 0x21502cu: goto label_21502c;
        case 0x215030u: goto label_215030;
        case 0x215034u: goto label_215034;
        case 0x215038u: goto label_215038;
        case 0x21503cu: goto label_21503c;
        case 0x215040u: goto label_215040;
        case 0x215044u: goto label_215044;
        case 0x215048u: goto label_215048;
        case 0x21504cu: goto label_21504c;
        case 0x215050u: goto label_215050;
        case 0x215054u: goto label_215054;
        case 0x215058u: goto label_215058;
        case 0x21505cu: goto label_21505c;
        case 0x215060u: goto label_215060;
        case 0x215064u: goto label_215064;
        case 0x215068u: goto label_215068;
        case 0x21506cu: goto label_21506c;
        case 0x215070u: goto label_215070;
        case 0x215074u: goto label_215074;
        case 0x215078u: goto label_215078;
        case 0x21507cu: goto label_21507c;
        case 0x215080u: goto label_215080;
        case 0x215084u: goto label_215084;
        case 0x215088u: goto label_215088;
        case 0x21508cu: goto label_21508c;
        case 0x215090u: goto label_215090;
        case 0x215094u: goto label_215094;
        case 0x215098u: goto label_215098;
        case 0x21509cu: goto label_21509c;
        case 0x2150a0u: goto label_2150a0;
        case 0x2150a4u: goto label_2150a4;
        case 0x2150a8u: goto label_2150a8;
        case 0x2150acu: goto label_2150ac;
        case 0x2150b0u: goto label_2150b0;
        case 0x2150b4u: goto label_2150b4;
        case 0x2150b8u: goto label_2150b8;
        case 0x2150bcu: goto label_2150bc;
        case 0x2150c0u: goto label_2150c0;
        case 0x2150c4u: goto label_2150c4;
        case 0x2150c8u: goto label_2150c8;
        case 0x2150ccu: goto label_2150cc;
        case 0x2150d0u: goto label_2150d0;
        case 0x2150d4u: goto label_2150d4;
        case 0x2150d8u: goto label_2150d8;
        case 0x2150dcu: goto label_2150dc;
        case 0x2150e0u: goto label_2150e0;
        case 0x2150e4u: goto label_2150e4;
        case 0x2150e8u: goto label_2150e8;
        case 0x2150ecu: goto label_2150ec;
        case 0x2150f0u: goto label_2150f0;
        case 0x2150f4u: goto label_2150f4;
        case 0x2150f8u: goto label_2150f8;
        case 0x2150fcu: goto label_2150fc;
        case 0x215100u: goto label_215100;
        case 0x215104u: goto label_215104;
        case 0x215108u: goto label_215108;
        case 0x21510cu: goto label_21510c;
        case 0x215110u: goto label_215110;
        case 0x215114u: goto label_215114;
        case 0x215118u: goto label_215118;
        case 0x21511cu: goto label_21511c;
        case 0x215120u: goto label_215120;
        case 0x215124u: goto label_215124;
        case 0x215128u: goto label_215128;
        case 0x21512cu: goto label_21512c;
        case 0x215130u: goto label_215130;
        case 0x215134u: goto label_215134;
        case 0x215138u: goto label_215138;
        case 0x21513cu: goto label_21513c;
        case 0x215140u: goto label_215140;
        case 0x215144u: goto label_215144;
        case 0x215148u: goto label_215148;
        case 0x21514cu: goto label_21514c;
        case 0x215150u: goto label_215150;
        case 0x215154u: goto label_215154;
        case 0x215158u: goto label_215158;
        case 0x21515cu: goto label_21515c;
        case 0x215160u: goto label_215160;
        case 0x215164u: goto label_215164;
        case 0x215168u: goto label_215168;
        case 0x21516cu: goto label_21516c;
        case 0x215170u: goto label_215170;
        case 0x215174u: goto label_215174;
        case 0x215178u: goto label_215178;
        case 0x21517cu: goto label_21517c;
        case 0x215180u: goto label_215180;
        case 0x215184u: goto label_215184;
        case 0x215188u: goto label_215188;
        case 0x21518cu: goto label_21518c;
        case 0x215190u: goto label_215190;
        case 0x215194u: goto label_215194;
        case 0x215198u: goto label_215198;
        case 0x21519cu: goto label_21519c;
        case 0x2151a0u: goto label_2151a0;
        case 0x2151a4u: goto label_2151a4;
        case 0x2151a8u: goto label_2151a8;
        case 0x2151acu: goto label_2151ac;
        case 0x2151b0u: goto label_2151b0;
        case 0x2151b4u: goto label_2151b4;
        case 0x2151b8u: goto label_2151b8;
        case 0x2151bcu: goto label_2151bc;
        case 0x2151c0u: goto label_2151c0;
        case 0x2151c4u: goto label_2151c4;
        case 0x2151c8u: goto label_2151c8;
        case 0x2151ccu: goto label_2151cc;
        case 0x2151d0u: goto label_2151d0;
        case 0x2151d4u: goto label_2151d4;
        case 0x2151d8u: goto label_2151d8;
        case 0x2151dcu: goto label_2151dc;
        case 0x2151e0u: goto label_2151e0;
        case 0x2151e4u: goto label_2151e4;
        case 0x2151e8u: goto label_2151e8;
        case 0x2151ecu: goto label_2151ec;
        case 0x2151f0u: goto label_2151f0;
        case 0x2151f4u: goto label_2151f4;
        case 0x2151f8u: goto label_2151f8;
        case 0x2151fcu: goto label_2151fc;
        default: break;
    }

    ctx->pc = 0x214f30u;

label_214f30:
    // 0x214f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_214f34:
    // 0x214f34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_214f38:
    // 0x214f38: 0xc08538c  jal         func_214E30
label_214f3c:
    if (ctx->pc == 0x214F3Cu) {
        ctx->pc = 0x214F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F38u;
        // 0x214f3c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214F40u;
        goto label_214f40;
    }
    ctx->pc = 0x214F38u;
    SET_GPR_U32(ctx, 31, 0x214F40u);
    ctx->pc = 0x214F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214F38u;
    // 0x214f3c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214E30u, 0x214F38u, 0x214F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214F40u;
label_214f40:
    // 0x214f40: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_214f44:
    // 0x214f44: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x214f44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
label_214f48:
    // 0x214f48: 0x8c637c50  lw          $v1, 0x7C50($v1)
    ctx->pc = 0x214f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 31824)));
label_214f4c:
    // 0x214f4c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_214f50:
    if (ctx->pc == 0x214F50u) {
        ctx->pc = 0x214F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F4Cu;
        // 0x214f50: 0x26107c50  addiu       $s0, $s0, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214F54u;
        goto label_214f54;
    }
    ctx->pc = 0x214F4Cu;
    {
        const bool branch_taken_0x214f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x214F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F4Cu;
        // 0x214f50: 0x26107c50  addiu       $s0, $s0, 0x7C50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214f4c) {
            ctx->pc = 0x214F68u;
            goto label_214f68;
        }
    }
    ctx->pc = 0x214F54u;
label_214f54:
    // 0x214f54: 0x60f809  jalr        $v1
label_214f58:
    if (ctx->pc == 0x214F58u) {
        ctx->pc = 0x214F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F54u;
        // 0x214f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214F5Cu;
        goto label_214f5c;
    }
    ctx->pc = 0x214F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x214F5Cu);
        ctx->pc = 0x214F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F54u;
        // 0x214f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214F54u, 0x214F5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x214F5Cu;
label_214f5c:
    // 0x214f5c: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x214f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_214f60:
    // 0x214f60: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_214f64:
    if (ctx->pc == 0x214F64u) {
        ctx->pc = 0x214F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F60u;
        // 0x214f64: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214F68u;
        goto label_214f68;
    }
    ctx->pc = 0x214F60u;
    {
        const bool branch_taken_0x214f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x214f60) {
            ctx->pc = 0x214F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214F60u;
            // 0x214f64: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214F68u;
            goto label_214f68;
        }
    }
    ctx->pc = 0x214F68u;
label_214f68:
    // 0x214f68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x214f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_214f6c:
    // 0x214f6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_214f70:
    // 0x214f70: 0x3e00008  jr          $ra
label_214f74:
    if (ctx->pc == 0x214F74u) {
        ctx->pc = 0x214F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F70u;
        // 0x214f74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214F78u;
        goto label_214f78;
    }
    ctx->pc = 0x214F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F70u;
        // 0x214f74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214F78u;
label_214f78:
    // 0x214f78: 0x0  nop
    ctx->pc = 0x214f78u;
    // NOP
label_214f7c:
    // 0x214f7c: 0x0  nop
    ctx->pc = 0x214f7cu;
    // NOP
label_214f80:
    // 0x214f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x214f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_214f84:
    // 0x214f84: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_214f88:
    // 0x214f88: 0x8c657c04  lw          $a1, 0x7C04($v1)
    ctx->pc = 0x214f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 31748)));
label_214f8c:
    // 0x214f8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x214f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214f90:
    // 0x214f90: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x214f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
label_214f94:
    // 0x214f94: 0x87a4000e  lh          $a0, 0xE($sp)
    ctx->pc = 0x214f94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
label_214f98:
    // 0x214f98: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x214f98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_214f9c:
    // 0x214f9c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_214fa0:
    if (ctx->pc == 0x214FA0u) {
        ctx->pc = 0x214FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F9Cu;
        // 0x214fa0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214FA4u;
        goto label_214fa4;
    }
    ctx->pc = 0x214F9Cu;
    {
        const bool branch_taken_0x214f9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x214FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214F9Cu;
        // 0x214fa0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214f9c) {
            ctx->pc = 0x214FACu;
            goto label_214fac;
        }
    }
    ctx->pc = 0x214FA4u;
label_214fa4:
    // 0x214fa4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_214fa8:
    // 0x214fa8: 0x8c697c00  lw          $t1, 0x7C00($v1)
    ctx->pc = 0x214fa8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 31744)));
label_214fac:
    // 0x214fac: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_214fb0:
    // 0x214fb0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x214fb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214fb4:
    // 0x214fb4: 0x8c637c00  lw          $v1, 0x7C00($v1)
    ctx->pc = 0x214fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 31744)));
label_214fb8:
    // 0x214fb8: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
label_214fbc:
    if (ctx->pc == 0x214FBCu) {
        ctx->pc = 0x214FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FB8u;
        // 0x214fbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214FC0u;
        goto label_214fc0;
    }
    ctx->pc = 0x214FB8u;
    {
        const bool branch_taken_0x214fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x214FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FB8u;
        // 0x214fbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214fb8) {
            ctx->pc = 0x21503Cu;
            goto label_21503c;
        }
    }
    ctx->pc = 0x214FC0u;
label_214fc0:
    // 0x214fc0: 0x1000001e  b           . + 4 + (0x1E << 2)
label_214fc4:
    if (ctx->pc == 0x214FC4u) {
        ctx->pc = 0x214FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FC0u;
        // 0x214fc4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214FC8u;
        goto label_214fc8;
    }
    ctx->pc = 0x214FC0u;
    {
        const bool branch_taken_0x214fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FC0u;
        // 0x214fc4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214fc0) {
            ctx->pc = 0x21503Cu;
            goto label_21503c;
        }
    }
    ctx->pc = 0x214FC8u;
label_214fc8:
    // 0x214fc8: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x214fc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
label_214fcc:
    // 0x214fcc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x214fccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_214fd0:
    // 0x214fd0: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
label_214fd4:
    if (ctx->pc == 0x214FD4u) {
        ctx->pc = 0x214FD8u;
        goto label_214fd8;
    }
    ctx->pc = 0x214FD0u;
    {
        const bool branch_taken_0x214fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x214fd0) {
            ctx->pc = 0x215018u;
            goto label_215018;
        }
    }
    ctx->pc = 0x214FD8u;
label_214fd8:
    // 0x214fd8: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x214fd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_214fdc:
    // 0x214fdc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
label_214fe0:
    if (ctx->pc == 0x214FE0u) {
        ctx->pc = 0x214FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FDCu;
        // 0x214fe0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214FE4u;
        goto label_214fe4;
    }
    ctx->pc = 0x214FDCu;
    {
        const bool branch_taken_0x214fdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x214FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FDCu;
        // 0x214fe0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214fdc) {
            ctx->pc = 0x215018u;
            goto label_215018;
        }
    }
    ctx->pc = 0x214FE4u;
label_214fe4:
    // 0x214fe4: 0x85230002  lh          $v1, 0x2($t1)
    ctx->pc = 0x214fe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
label_214fe8:
    // 0x214fe8: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
label_214fec:
    if (ctx->pc == 0x214FECu) {
        ctx->pc = 0x214FF0u;
        goto label_214ff0;
    }
    ctx->pc = 0x214FE8u;
    {
        const bool branch_taken_0x214fe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x214fe8) {
            ctx->pc = 0x215004u;
            goto label_215004;
        }
    }
    ctx->pc = 0x214FF0u;
label_214ff0:
    // 0x214ff0: 0x85230000  lh          $v1, 0x0($t1)
    ctx->pc = 0x214ff0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
label_214ff4:
    // 0x214ff4: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_214ff8:
    if (ctx->pc == 0x214FF8u) {
        ctx->pc = 0x214FFCu;
        goto label_214ffc;
    }
    ctx->pc = 0x214FF4u;
    {
        const bool branch_taken_0x214ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x214ff4) {
            ctx->pc = 0x215004u;
            goto label_215004;
        }
    }
    ctx->pc = 0x214FFCu;
label_214ffc:
    // 0x214ffc: 0x10000006  b           . + 4 + (0x6 << 2)
label_215000:
    if (ctx->pc == 0x215000u) {
        ctx->pc = 0x215000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FFCu;
        // 0x215000: 0x120402d  daddu       $t0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215004u;
        goto label_215004;
    }
    ctx->pc = 0x214FFCu;
    {
        const bool branch_taken_0x214ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214FFCu;
        // 0x215000: 0x120402d  daddu       $t0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ffc) {
            ctx->pc = 0x215018u;
            goto label_215018;
        }
    }
    ctx->pc = 0x215004u;
label_215004:
    // 0x215004: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x215004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_215008:
    // 0x215008: 0xe6182a  slt         $v1, $a3, $a2
    ctx->pc = 0x215008u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_21500c:
    // 0x21500c: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
label_215010:
    if (ctx->pc == 0x215010u) {
        ctx->pc = 0x215010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21500Cu;
        // 0x215010: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215014u;
        goto label_215014;
    }
    ctx->pc = 0x21500Cu;
    {
        const bool branch_taken_0x21500c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x215010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21500Cu;
        // 0x215010: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21500c) {
            ctx->pc = 0x214FE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214fe4;
        }
    }
    ctx->pc = 0x215014u;
label_215014:
    // 0x215014: 0x0  nop
    ctx->pc = 0x215014u;
    // NOP
label_215018:
    // 0x215018: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
label_21501c:
    if (ctx->pc == 0x21501Cu) {
        ctx->pc = 0x215020u;
        goto label_215020;
    }
    ctx->pc = 0x215018u;
    {
        const bool branch_taken_0x215018 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x215018) {
            ctx->pc = 0x215054u;
            goto label_215054;
        }
    }
    ctx->pc = 0x215020u;
label_215020:
    // 0x215020: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x215020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_215024:
    // 0x215024: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x215024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_215028:
    // 0x215028: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x215028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
label_21502c:
    // 0x21502c: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x21502cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
label_215030:
    // 0x215030: 0xad03000c  sw          $v1, 0xC($t0)
    ctx->pc = 0x215030u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
label_215034:
    // 0x215034: 0x10000008  b           . + 4 + (0x8 << 2)
label_215038:
    if (ctx->pc == 0x215038u) {
        ctx->pc = 0x215038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215034u;
        // 0x215038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21503Cu;
        goto label_21503c;
    }
    ctx->pc = 0x215034u;
    {
        const bool branch_taken_0x215034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215034u;
        // 0x215038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215034) {
            ctx->pc = 0x215058u;
            goto label_215058;
        }
    }
    ctx->pc = 0x21503Cu;
label_21503c:
    // 0x21503c: 0x87a5000c  lh          $a1, 0xC($sp)
    ctx->pc = 0x21503cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
label_215040:
    // 0x215040: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x215040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_215044:
    // 0x215044: 0x10a3fff4  beq         $a1, $v1, . + 4 + (-0xC << 2)
label_215048:
    if (ctx->pc == 0x215048u) {
        ctx->pc = 0x21504Cu;
        goto label_21504c;
    }
    ctx->pc = 0x215044u;
    {
        const bool branch_taken_0x215044 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x215044) {
            ctx->pc = 0x215018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215018;
        }
    }
    ctx->pc = 0x21504Cu;
label_21504c:
    // 0x21504c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_215050:
    if (ctx->pc == 0x215050u) {
        ctx->pc = 0x215050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21504Cu;
        // 0x215050: 0x4243c  dsll32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215054u;
        goto label_215054;
    }
    ctx->pc = 0x21504Cu;
    {
        const bool branch_taken_0x21504c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21504Cu;
        // 0x215050: 0x4243c  dsll32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21504c) {
            ctx->pc = 0x214FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_214fcc;
        }
    }
    ctx->pc = 0x215054u;
label_215054:
    // 0x215054: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x215054u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_215058:
    // 0x215058: 0x3e00008  jr          $ra
label_21505c:
    if (ctx->pc == 0x21505Cu) {
        ctx->pc = 0x215060u;
        goto label_215060;
    }
    ctx->pc = 0x215058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215060u;
label_215060:
    // 0x215060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_215064:
    // 0x215064: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x215064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_215068:
    // 0x215068: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x215068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
label_21506c:
    // 0x21506c: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x21506cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31748)));
label_215070:
    // 0x215070: 0x87a3000e  lh          $v1, 0xE($sp)
    ctx->pc = 0x215070u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
label_215074:
    // 0x215074: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x215074u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_215078:
    // 0x215078: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_21507c:
    if (ctx->pc == 0x21507Cu) {
        ctx->pc = 0x21507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215078u;
        // 0x21507c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215080u;
        goto label_215080;
    }
    ctx->pc = 0x215078u;
    {
        const bool branch_taken_0x215078 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215078u;
        // 0x21507c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215078) {
            ctx->pc = 0x215088u;
            goto label_215088;
        }
    }
    ctx->pc = 0x215080u;
label_215080:
    // 0x215080: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x215080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_215084:
    // 0x215084: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x215084u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31744)));
label_215088:
    // 0x215088: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x215088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_21508c:
    // 0x21508c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21508cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215090:
    // 0x215090: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x215090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31744)));
label_215094:
    // 0x215094: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_215098:
    if (ctx->pc == 0x215098u) {
        ctx->pc = 0x215098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215094u;
        // 0x215098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21509Cu;
        goto label_21509c;
    }
    ctx->pc = 0x215094u;
    {
        const bool branch_taken_0x215094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215094u;
        // 0x215098: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215094) {
            ctx->pc = 0x215104u;
            goto label_215104;
        }
    }
    ctx->pc = 0x21509Cu;
label_21509c:
    // 0x21509c: 0x10000019  b           . + 4 + (0x19 << 2)
label_2150a0:
    if (ctx->pc == 0x2150A0u) {
        ctx->pc = 0x2150A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21509Cu;
        // 0x2150a0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2150A4u;
        goto label_2150a4;
    }
    ctx->pc = 0x21509Cu;
    {
        const bool branch_taken_0x21509c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2150A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21509Cu;
        // 0x2150a0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21509c) {
            ctx->pc = 0x215104u;
            goto label_215104;
        }
    }
    ctx->pc = 0x2150A4u;
label_2150a4:
    // 0x2150a4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2150a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_2150a8:
    // 0x2150a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2150a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_2150ac:
    // 0x2150ac: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_2150b0:
    if (ctx->pc == 0x2150B0u) {
        ctx->pc = 0x2150B4u;
        goto label_2150b4;
    }
    ctx->pc = 0x2150ACu;
    {
        const bool branch_taken_0x2150ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2150ac) {
            ctx->pc = 0x2150F0u;
            goto label_2150f0;
        }
    }
    ctx->pc = 0x2150B4u;
label_2150b4:
    // 0x2150b4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x2150b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_2150b8:
    // 0x2150b8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_2150bc:
    if (ctx->pc == 0x2150BCu) {
        ctx->pc = 0x2150BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150B8u;
        // 0x2150bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2150C0u;
        goto label_2150c0;
    }
    ctx->pc = 0x2150B8u;
    {
        const bool branch_taken_0x2150b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2150BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150B8u;
        // 0x2150bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2150b8) {
            ctx->pc = 0x2150F0u;
            goto label_2150f0;
        }
    }
    ctx->pc = 0x2150C0u;
label_2150c0:
    // 0x2150c0: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x2150c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
label_2150c4:
    // 0x2150c4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_2150c8:
    if (ctx->pc == 0x2150C8u) {
        ctx->pc = 0x2150CCu;
        goto label_2150cc;
    }
    ctx->pc = 0x2150C4u;
    {
        const bool branch_taken_0x2150c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2150c4) {
            ctx->pc = 0x2150E0u;
            goto label_2150e0;
        }
    }
    ctx->pc = 0x2150CCu;
label_2150cc:
    // 0x2150cc: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x2150ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
label_2150d0:
    // 0x2150d0: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_2150d4:
    if (ctx->pc == 0x2150D4u) {
        ctx->pc = 0x2150D8u;
        goto label_2150d8;
    }
    ctx->pc = 0x2150D0u;
    {
        const bool branch_taken_0x2150d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2150d0) {
            ctx->pc = 0x2150E0u;
            goto label_2150e0;
        }
    }
    ctx->pc = 0x2150D8u;
label_2150d8:
    // 0x2150d8: 0x10000005  b           . + 4 + (0x5 << 2)
label_2150dc:
    if (ctx->pc == 0x2150DCu) {
        ctx->pc = 0x2150DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150D8u;
        // 0x2150dc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2150E0u;
        goto label_2150e0;
    }
    ctx->pc = 0x2150D8u;
    {
        const bool branch_taken_0x2150d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2150DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150D8u;
        // 0x2150dc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2150d8) {
            ctx->pc = 0x2150F0u;
            goto label_2150f0;
        }
    }
    ctx->pc = 0x2150E0u;
label_2150e0:
    // 0x2150e0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2150e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2150e4:
    // 0x2150e4: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x2150e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_2150e8:
    // 0x2150e8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_2150ec:
    if (ctx->pc == 0x2150ECu) {
        ctx->pc = 0x2150ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150E8u;
        // 0x2150ec: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2150F0u;
        goto label_2150f0;
    }
    ctx->pc = 0x2150E8u;
    {
        const bool branch_taken_0x2150e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2150ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150E8u;
        // 0x2150ec: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2150e8) {
            ctx->pc = 0x2150C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2150c0;
        }
    }
    ctx->pc = 0x2150F0u;
label_2150f0:
    // 0x2150f0: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_2150f4:
    if (ctx->pc == 0x2150F4u) {
        ctx->pc = 0x2150F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150F0u;
        // 0x2150f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2150F8u;
        goto label_2150f8;
    }
    ctx->pc = 0x2150F0u;
    {
        const bool branch_taken_0x2150f0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2150F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150F0u;
        // 0x2150f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2150f0) {
            ctx->pc = 0x21511Cu;
            goto label_21511c;
        }
    }
    ctx->pc = 0x2150F8u;
label_2150f8:
    // 0x2150f8: 0x84e20006  lh          $v0, 0x6($a3)
    ctx->pc = 0x2150f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
label_2150fc:
    // 0x2150fc: 0x10000008  b           . + 4 + (0x8 << 2)
label_215100:
    if (ctx->pc == 0x215100u) {
        ctx->pc = 0x215100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150FCu;
        // 0x215100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215104u;
        goto label_215104;
    }
    ctx->pc = 0x2150FCu;
    {
        const bool branch_taken_0x2150fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2150FCu;
        // 0x215100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2150fc) {
            ctx->pc = 0x215120u;
            goto label_215120;
        }
    }
    ctx->pc = 0x215104u;
label_215104:
    // 0x215104: 0x87a4000c  lh          $a0, 0xC($sp)
    ctx->pc = 0x215104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
label_215108:
    // 0x215108: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x215108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_21510c:
    // 0x21510c: 0x1082fff8  beq         $a0, $v0, . + 4 + (-0x8 << 2)
label_215110:
    if (ctx->pc == 0x215110u) {
        ctx->pc = 0x215114u;
        goto label_215114;
    }
    ctx->pc = 0x21510Cu;
    {
        const bool branch_taken_0x21510c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21510c) {
            ctx->pc = 0x2150F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2150f0;
        }
    }
    ctx->pc = 0x215114u;
label_215114:
    // 0x215114: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_215118:
    if (ctx->pc == 0x215118u) {
        ctx->pc = 0x215118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215114u;
        // 0x215118: 0x31c3c  dsll32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21511Cu;
        goto label_21511c;
    }
    ctx->pc = 0x215114u;
    {
        const bool branch_taken_0x215114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215114u;
        // 0x215118: 0x31c3c  dsll32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215114) {
            ctx->pc = 0x2150A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2150a8;
        }
    }
    ctx->pc = 0x21511Cu;
label_21511c:
    // 0x21511c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21511cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_215120:
    // 0x215120: 0x3e00008  jr          $ra
label_215124:
    if (ctx->pc == 0x215124u) {
        ctx->pc = 0x215128u;
        goto label_215128;
    }
    ctx->pc = 0x215120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215128u;
label_215128:
    // 0x215128: 0x0  nop
    ctx->pc = 0x215128u;
    // NOP
label_21512c:
    // 0x21512c: 0x0  nop
    ctx->pc = 0x21512cu;
    // NOP
label_215130:
    // 0x215130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_215134:
    // 0x215134: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x215134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_215138:
    // 0x215138: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x215138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
label_21513c:
    // 0x21513c: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x21513cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31748)));
label_215140:
    // 0x215140: 0x87a3000e  lh          $v1, 0xE($sp)
    ctx->pc = 0x215140u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
label_215144:
    // 0x215144: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x215144u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_215148:
    // 0x215148: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
label_21514c:
    if (ctx->pc == 0x21514Cu) {
        ctx->pc = 0x21514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215148u;
        // 0x21514c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215150u;
        goto label_215150;
    }
    ctx->pc = 0x215148u;
    {
        const bool branch_taken_0x215148 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215148u;
        // 0x21514c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215148) {
            ctx->pc = 0x215158u;
            goto label_215158;
        }
    }
    ctx->pc = 0x215150u;
label_215150:
    // 0x215150: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x215150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_215154:
    // 0x215154: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x215154u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31744)));
label_215158:
    // 0x215158: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x215158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
label_21515c:
    // 0x21515c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21515cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215160:
    // 0x215160: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x215160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 31744)));
label_215164:
    // 0x215164: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_215168:
    if (ctx->pc == 0x215168u) {
        ctx->pc = 0x215168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215164u;
        // 0x215168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21516Cu;
        goto label_21516c;
    }
    ctx->pc = 0x215164u;
    {
        const bool branch_taken_0x215164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215164u;
        // 0x215168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215164) {
            ctx->pc = 0x2151D4u;
            goto label_2151d4;
        }
    }
    ctx->pc = 0x21516Cu;
label_21516c:
    // 0x21516c: 0x10000019  b           . + 4 + (0x19 << 2)
label_215170:
    if (ctx->pc == 0x215170u) {
        ctx->pc = 0x215170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21516Cu;
        // 0x215170: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215174u;
        goto label_215174;
    }
    ctx->pc = 0x21516Cu;
    {
        const bool branch_taken_0x21516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21516Cu;
        // 0x215170: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21516c) {
            ctx->pc = 0x2151D4u;
            goto label_2151d4;
        }
    }
    ctx->pc = 0x215174u;
label_215174:
    // 0x215174: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x215174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_215178:
    // 0x215178: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x215178u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_21517c:
    // 0x21517c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_215180:
    if (ctx->pc == 0x215180u) {
        ctx->pc = 0x215184u;
        goto label_215184;
    }
    ctx->pc = 0x21517Cu;
    {
        const bool branch_taken_0x21517c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21517c) {
            ctx->pc = 0x2151C0u;
            goto label_2151c0;
        }
    }
    ctx->pc = 0x215184u;
label_215184:
    // 0x215184: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x215184u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_215188:
    // 0x215188: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
label_21518c:
    if (ctx->pc == 0x21518Cu) {
        ctx->pc = 0x21518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215188u;
        // 0x21518c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x215190u;
        goto label_215190;
    }
    ctx->pc = 0x215188u;
    {
        const bool branch_taken_0x215188 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215188u;
        // 0x21518c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215188) {
            ctx->pc = 0x2151C0u;
            goto label_2151c0;
        }
    }
    ctx->pc = 0x215190u;
label_215190:
    // 0x215190: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x215190u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
label_215194:
    // 0x215194: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_215198:
    if (ctx->pc == 0x215198u) {
        ctx->pc = 0x21519Cu;
        goto label_21519c;
    }
    ctx->pc = 0x215194u;
    {
        const bool branch_taken_0x215194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x215194) {
            ctx->pc = 0x2151B0u;
            goto label_2151b0;
        }
    }
    ctx->pc = 0x21519Cu;
label_21519c:
    // 0x21519c: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x21519cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
label_2151a0:
    // 0x2151a0: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_2151a4:
    if (ctx->pc == 0x2151A4u) {
        ctx->pc = 0x2151A8u;
        goto label_2151a8;
    }
    ctx->pc = 0x2151A0u;
    {
        const bool branch_taken_0x2151a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2151a0) {
            ctx->pc = 0x2151B0u;
            goto label_2151b0;
        }
    }
    ctx->pc = 0x2151A8u;
label_2151a8:
    // 0x2151a8: 0x10000005  b           . + 4 + (0x5 << 2)
label_2151ac:
    if (ctx->pc == 0x2151ACu) {
        ctx->pc = 0x2151ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151A8u;
        // 0x2151ac: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2151B0u;
        goto label_2151b0;
    }
    ctx->pc = 0x2151A8u;
    {
        const bool branch_taken_0x2151a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2151ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151A8u;
        // 0x2151ac: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2151a8) {
            ctx->pc = 0x2151C0u;
            goto label_2151c0;
        }
    }
    ctx->pc = 0x2151B0u;
label_2151b0:
    // 0x2151b0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2151b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2151b4:
    // 0x2151b4: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x2151b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_2151b8:
    // 0x2151b8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_2151bc:
    if (ctx->pc == 0x2151BCu) {
        ctx->pc = 0x2151BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151B8u;
        // 0x2151bc: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2151C0u;
        goto label_2151c0;
    }
    ctx->pc = 0x2151B8u;
    {
        const bool branch_taken_0x2151b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2151BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151B8u;
        // 0x2151bc: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2151b8) {
            ctx->pc = 0x215190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215190;
        }
    }
    ctx->pc = 0x2151C0u;
label_2151c0:
    // 0x2151c0: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_2151c4:
    if (ctx->pc == 0x2151C4u) {
        ctx->pc = 0x2151C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151C0u;
        // 0x2151c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2151C8u;
        goto label_2151c8;
    }
    ctx->pc = 0x2151C0u;
    {
        const bool branch_taken_0x2151c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2151C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151C0u;
        // 0x2151c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2151c0) {
            ctx->pc = 0x2151ECu;
            goto label_2151ec;
        }
    }
    ctx->pc = 0x2151C8u;
label_2151c8:
    // 0x2151c8: 0x84e20004  lh          $v0, 0x4($a3)
    ctx->pc = 0x2151c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
label_2151cc:
    // 0x2151cc: 0x10000008  b           . + 4 + (0x8 << 2)
label_2151d0:
    if (ctx->pc == 0x2151D0u) {
        ctx->pc = 0x2151D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151CCu;
        // 0x2151d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2151D4u;
        goto label_2151d4;
    }
    ctx->pc = 0x2151CCu;
    {
        const bool branch_taken_0x2151cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2151D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151CCu;
        // 0x2151d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2151cc) {
            ctx->pc = 0x2151F0u;
            goto label_2151f0;
        }
    }
    ctx->pc = 0x2151D4u;
label_2151d4:
    // 0x2151d4: 0x87a4000c  lh          $a0, 0xC($sp)
    ctx->pc = 0x2151d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
label_2151d8:
    // 0x2151d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2151d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2151dc:
    // 0x2151dc: 0x1082fff8  beq         $a0, $v0, . + 4 + (-0x8 << 2)
label_2151e0:
    if (ctx->pc == 0x2151E0u) {
        ctx->pc = 0x2151E4u;
        goto label_2151e4;
    }
    ctx->pc = 0x2151DCu;
    {
        const bool branch_taken_0x2151dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2151dc) {
            ctx->pc = 0x2151C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2151c0;
        }
    }
    ctx->pc = 0x2151E4u;
label_2151e4:
    // 0x2151e4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_2151e8:
    if (ctx->pc == 0x2151E8u) {
        ctx->pc = 0x2151E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151E4u;
        // 0x2151e8: 0x31c3c  dsll32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2151ECu;
        goto label_2151ec;
    }
    ctx->pc = 0x2151E4u;
    {
        const bool branch_taken_0x2151e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2151E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2151E4u;
        // 0x2151e8: 0x31c3c  dsll32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2151e4) {
            ctx->pc = 0x215178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215178;
        }
    }
    ctx->pc = 0x2151ECu;
label_2151ec:
    // 0x2151ec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2151ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2151f0:
    // 0x2151f0: 0x3e00008  jr          $ra
label_2151f4:
    if (ctx->pc == 0x2151F4u) {
        ctx->pc = 0x2151F8u;
        goto label_2151f8;
    }
    ctx->pc = 0x2151F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2151F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2151F8u;
label_2151f8:
    // 0x2151f8: 0x0  nop
    ctx->pc = 0x2151f8u;
    // NOP
label_2151fc:
    // 0x2151fc: 0x0  nop
    ctx->pc = 0x2151fcu;
    // NOP
    ctx->pc = 0x215200u;
}
