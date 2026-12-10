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

// Function: sub_001DA130
// Address: 0x1da130 - 0x1da4d0
void sub_001DA130_0x1da130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA130_0x1da130");
#endif

    switch (ctx->pc) {
        case 0x1da16cu: goto label_1da16c;
        case 0x1da194u: goto label_1da194;
        case 0x1da1bcu: goto label_1da1bc;
        case 0x1da1ecu: goto label_1da1ec;
        case 0x1da1f4u: goto label_1da1f4;
        case 0x1da1fcu: goto label_1da1fc;
        case 0x1da308u: goto label_1da308;
        case 0x1da338u: goto label_1da338;
        case 0x1da348u: goto label_1da348;
        case 0x1da350u: goto label_1da350;
        case 0x1da390u: goto label_1da390;
        case 0x1da3c0u: goto label_1da3c0;
        case 0x1da3d0u: goto label_1da3d0;
        case 0x1da3dcu: goto label_1da3dc;
        case 0x1da408u: goto label_1da408;
        case 0x1da458u: goto label_1da458;
        case 0x1da460u: goto label_1da460;
        case 0x1da468u: goto label_1da468;
        case 0x1da480u: goto label_1da480;
        case 0x1da488u: goto label_1da488;
        default: break;
    }

    ctx->pc = 0x1da130u;

    // 0x1da130: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1da130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1da134: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1da134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1da138: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1da138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1da13c: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x1da13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1da140: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1da140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1da144: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1da144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1da148: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1da148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1da14c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1da14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1da150: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1da150u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da154: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1da154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1da158: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1da158u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da15c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1da15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1da160: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1da160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1da164: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA164u;
    {
        const bool branch_taken_0x1da164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA164u;
        // 0x1da168: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da164) {
            ctx->pc = 0x1DA188u;
            goto label_1da188;
        }
    }
    ctx->pc = 0x1DA16Cu;
label_1da16c:
    // 0x1da16c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1da16cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da170: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1da170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1da174: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1da174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1da178: 0x0  nop
    ctx->pc = 0x1da178u;
    // NOP
    // 0x1da17c: 0x0  nop
    ctx->pc = 0x1da17cu;
    // NOP
    // 0x1da180: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DA180u;
    {
        const bool branch_taken_0x1da180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da180) {
            ctx->pc = 0x1DA16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da16c;
        }
    }
    ctx->pc = 0x1DA188u;
label_1da188:
    // 0x1da188: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1da188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1da18c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA18Cu;
    {
        const bool branch_taken_0x1da18c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA18Cu;
        // 0x1da190: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da18c) {
            ctx->pc = 0x1DA1B0u;
            goto label_1da1b0;
        }
    }
    ctx->pc = 0x1DA194u;
label_1da194:
    // 0x1da194: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1da194u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1da198: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1da198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1da19c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1da19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1da1a0: 0x0  nop
    ctx->pc = 0x1da1a0u;
    // NOP
    // 0x1da1a4: 0x0  nop
    ctx->pc = 0x1da1a4u;
    // NOP
    // 0x1da1a8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DA1A8u;
    {
        const bool branch_taken_0x1da1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da1a8) {
            ctx->pc = 0x1DA194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da194;
        }
    }
    ctx->pc = 0x1DA1B0u;
label_1da1b0:
    // 0x1da1b0: 0x8ea50014  lw          $a1, 0x14($s5)
    ctx->pc = 0x1da1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1da1b4: 0xc076a60  jal         func_1DA980
    ctx->pc = 0x1DA1B4u;
    SET_GPR_U32(ctx, 31, 0x1DA1BCu);
    ctx->pc = 0x1DA1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1B4u;
    // 0x1da1b8: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA980u, 0x1DA1B4u, 0x1DA1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1BCu;
label_1da1bc:
    // 0x1da1bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da1c0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da1c4: 0xa282002c  sb          $v0, 0x2C($s4)
    ctx->pc = 0x1da1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x1da1c8: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x1da1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1da1cc: 0x8c73a960  lw          $s3, -0x56A0($v1)
    ctx->pc = 0x1da1ccu;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x50A960u));
    // 0x1da1d0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1da1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1da1d4: 0x27b600d8  addiu       $s6, $sp, 0xD8
    ctx->pc = 0x1da1d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1da1d8: 0x27b700dc  addiu       $s7, $sp, 0xDC
    ctx->pc = 0x1da1d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1da1dc: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x1da1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1da1e0: 0xae930000  sw          $s3, 0x0($s4)
    ctx->pc = 0x1da1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 19));
    // 0x1da1e4: 0x8c52a964  lw          $s2, -0x569C($v0)
    ctx->pc = 0x1da1e4u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x50A964u));
    // 0x1da1e8: 0xae920008  sw          $s2, 0x8($s4)
    ctx->pc = 0x1da1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 18));
label_1da1ec:
    // 0x1da1ec: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DA1ECu;
    SET_GPR_U32(ctx, 31, 0x1DA1F4u);
    ctx->pc = 0x1DA1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1ECu;
    // 0x1da1f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DA1ECu, 0x1DA1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1F4u;
label_1da1f4:
    // 0x1da1f4: 0xc074c34  jal         func_1D30D0
    ctx->pc = 0x1DA1F4u;
    SET_GPR_U32(ctx, 31, 0x1DA1FCu);
    ctx->pc = 0x1DA1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1F4u;
    // 0x1da1f8: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x1DA1F4u, 0x1DA1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1FCu;
label_1da1fc:
    // 0x1da1fc: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1da1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1da200: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1da200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da204: 0x8c84a870  lw          $a0, -0x5790($a0)
    ctx->pc = 0x1da204u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A870u));
    // 0x1da208: 0x1483009f  bne         $a0, $v1, . + 4 + (0x9F << 2)
    ctx->pc = 0x1DA208u;
    {
        const bool branch_taken_0x1da208 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1da208) {
            ctx->pc = 0x1DA488u;
            goto label_1da488;
        }
    }
    ctx->pc = 0x1DA210u;
    // 0x1da210: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x1da210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1da214: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1da214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1da218: 0x10a4009b  beq         $a1, $a0, . + 4 + (0x9B << 2)
    ctx->pc = 0x1DA218u;
    {
        const bool branch_taken_0x1da218 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1da218) {
            ctx->pc = 0x1DA488u;
            goto label_1da488;
        }
    }
    ctx->pc = 0x1DA220u;
    // 0x1da220: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x1da220u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1da224: 0xc6a00034  lwc1        $f0, 0x34($s5)
    ctx->pc = 0x1da224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da228: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1da228u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1da22c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1da22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da230: 0xdcc70018  ld          $a3, 0x18($a2)
    ctx->pc = 0x1da230u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x1da234: 0xdcc60010  ld          $a2, 0x10($a2)
    ctx->pc = 0x1da234u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1da238: 0x7393a  dsrl        $a3, $a3, 4
    ctx->pc = 0x1da238u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 4);
    // 0x1da23c: 0x30e703ff  andi        $a3, $a3, 0x3FF
    ctx->pc = 0x1da23cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x1da240: 0x6313a  dsrl        $a2, $a2, 4
    ctx->pc = 0x1da240u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 4);
    // 0x1da244: 0x30c603ff  andi        $a2, $a2, 0x3FF
    ctx->pc = 0x1da244u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1023);
    // 0x1da248: 0xe6302f  dsubu       $a2, $a3, $a2
    ctx->pc = 0x1da248u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) - GPR_U64(ctx, 6));
    // 0x1da24c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1da24cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1da250: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1da250u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1da254: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1da254u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1da258: 0x0  nop
    ctx->pc = 0x1da258u;
    // NOP
    // 0x1da25c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1da25cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1da260: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1da260u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1da264: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x1da264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1da268: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x1da268u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1da26c: 0xc6a00038  lwc1        $f0, 0x38($s5)
    ctx->pc = 0x1da26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da270: 0xdcc70020  ld          $a3, 0x20($a2)
    ctx->pc = 0x1da270u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x1da274: 0xdcc60010  ld          $a2, 0x10($a2)
    ctx->pc = 0x1da274u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1da278: 0x73d3a  dsrl        $a3, $a3, 20
    ctx->pc = 0x1da278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 20);
    // 0x1da27c: 0x30e703ff  andi        $a3, $a3, 0x3FF
    ctx->pc = 0x1da27cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x1da280: 0x6353a  dsrl        $a2, $a2, 20
    ctx->pc = 0x1da280u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 20);
    // 0x1da284: 0x30c603ff  andi        $a2, $a2, 0x3FF
    ctx->pc = 0x1da284u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1023);
    // 0x1da288: 0xe6302f  dsubu       $a2, $a3, $a2
    ctx->pc = 0x1da288u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) - GPR_U64(ctx, 6));
    // 0x1da28c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1da28cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1da290: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1da290u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1da294: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1da294u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1da298: 0x0  nop
    ctx->pc = 0x1da298u;
    // NOP
    // 0x1da29c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1da29cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1da2a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1da2a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1da2a4: 0x1082002a  beq         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DA2A4u;
    {
        const bool branch_taken_0x1da2a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2A4u;
        // 0x1da2a8: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da2a4) {
            ctx->pc = 0x1DA350u;
            goto label_1da350;
        }
    }
    ctx->pc = 0x1DA2ACu;
    // 0x1da2ac: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DA2ACu;
    {
        const bool branch_taken_0x1da2ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1da2ac) {
            ctx->pc = 0x1DA2C8u;
            goto label_1da2c8;
        }
    }
    ctx->pc = 0x1DA2B4u;
    // 0x1da2b4: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1DA2B4u;
    {
        const bool branch_taken_0x1da2b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da2b4) {
            ctx->pc = 0x1DA3D0u;
            goto label_1da3d0;
        }
    }
    ctx->pc = 0x1DA2BCu;
    // 0x1da2bc: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1DA2BCu;
    {
        const bool branch_taken_0x1da2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da2bc) {
            ctx->pc = 0x1DA3D0u;
            goto label_1da3d0;
        }
    }
    ctx->pc = 0x1DA2C4u;
    // 0x1da2c4: 0x0  nop
    ctx->pc = 0x1da2c4u;
    // NOP
label_1da2c8:
    // 0x1da2c8: 0x2ca20041  sltiu       $v0, $a1, 0x41
    ctx->pc = 0x1da2c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x1da2cc: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x1da2ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1da2d0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DA2D0u;
    {
        const bool branch_taken_0x1da2d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da2d0) {
            ctx->pc = 0x1DA2DCu;
            goto label_1da2dc;
        }
    }
    ctx->pc = 0x1DA2D8u;
    // 0x1da2d8: 0x2ca3005b  sltiu       $v1, $a1, 0x5B
    ctx->pc = 0x1da2d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
label_1da2dc:
    // 0x1da2dc: 0x2ca20061  sltiu       $v0, $a1, 0x61
    ctx->pc = 0x1da2dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x1da2e0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1da2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1da2e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DA2E4u;
    {
        const bool branch_taken_0x1da2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da2e4) {
            ctx->pc = 0x1DA2F0u;
            goto label_1da2f0;
        }
    }
    ctx->pc = 0x1DA2ECu;
    // 0x1da2ec: 0x2ca2007b  sltiu       $v0, $a1, 0x7B
    ctx->pc = 0x1da2ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
label_1da2f0:
    // 0x1da2f0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1da2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1da2f4: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1DA2F4u;
    {
        const bool branch_taken_0x1da2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da2f4) {
            ctx->pc = 0x1DA450u;
            goto label_1da450;
        }
    }
    ctx->pc = 0x1DA2FCu;
    // 0x1da2fc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1da2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1da300: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1da300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1da304: 0x248447a0  addiu       $a0, $a0, 0x47A0
    ctx->pc = 0x1da304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
label_1da308:
    // 0x1da308: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1da308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da30c: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA30Cu;
    {
        const bool branch_taken_0x1da30c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1da30c) {
            ctx->pc = 0x1DA320u;
            goto label_1da320;
        }
    }
    ctx->pc = 0x1DA314u;
    // 0x1da314: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA314u;
    {
        const bool branch_taken_0x1da314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA314u;
        // 0x1da318: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da314) {
            ctx->pc = 0x1DA338u;
            goto label_1da338;
        }
    }
    ctx->pc = 0x1DA31Cu;
    // 0x1da31c: 0x0  nop
    ctx->pc = 0x1da31cu;
    // NOP
label_1da320:
    // 0x1da320: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1da320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1da324: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1da324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da328: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DA328u;
    {
        const bool branch_taken_0x1da328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1da328) {
            ctx->pc = 0x1DA308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da308;
        }
    }
    ctx->pc = 0x1DA330u;
    // 0x1da330: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1da330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da334: 0x0  nop
    ctx->pc = 0x1da334u;
    // NOP
label_1da338:
    // 0x1da338: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DA338u;
    {
        const bool branch_taken_0x1da338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da338) {
            ctx->pc = 0x1DA3D0u;
            goto label_1da3d0;
        }
    }
    ctx->pc = 0x1DA340u;
    // 0x1da340: 0xc076a24  jal         func_1DA890
    ctx->pc = 0x1DA340u;
    SET_GPR_U32(ctx, 31, 0x1DA348u);
    ctx->pc = 0x1DA344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA340u;
    // 0x1da344: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA890u, 0x1DA340u, 0x1DA348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA348u;
label_1da348:
    // 0x1da348: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1DA348u;
    {
        const bool branch_taken_0x1da348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da348) {
            ctx->pc = 0x1DA3D0u;
            goto label_1da3d0;
        }
    }
    ctx->pc = 0x1DA350u;
label_1da350:
    // 0x1da350: 0x2ca20041  sltiu       $v0, $a1, 0x41
    ctx->pc = 0x1da350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x1da354: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x1da354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1da358: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DA358u;
    {
        const bool branch_taken_0x1da358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da358) {
            ctx->pc = 0x1DA364u;
            goto label_1da364;
        }
    }
    ctx->pc = 0x1DA360u;
    // 0x1da360: 0x2ca3005b  sltiu       $v1, $a1, 0x5B
    ctx->pc = 0x1da360u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
label_1da364:
    // 0x1da364: 0x2ca20061  sltiu       $v0, $a1, 0x61
    ctx->pc = 0x1da364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x1da368: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1da368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1da36c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DA36Cu;
    {
        const bool branch_taken_0x1da36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da36c) {
            ctx->pc = 0x1DA378u;
            goto label_1da378;
        }
    }
    ctx->pc = 0x1DA374u;
    // 0x1da374: 0x2ca2007b  sltiu       $v0, $a1, 0x7B
    ctx->pc = 0x1da374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)123) ? 1 : 0);
label_1da378:
    // 0x1da378: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1da378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1da37c: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1DA37Cu;
    {
        const bool branch_taken_0x1da37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da37c) {
            ctx->pc = 0x1DA458u;
            goto label_1da458;
        }
    }
    ctx->pc = 0x1DA384u;
    // 0x1da384: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1da384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1da388: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1da388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1da38c: 0x248447a0  addiu       $a0, $a0, 0x47A0
    ctx->pc = 0x1da38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
label_1da390:
    // 0x1da390: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1da390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da394: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA394u;
    {
        const bool branch_taken_0x1da394 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1da394) {
            ctx->pc = 0x1DA3A8u;
            goto label_1da3a8;
        }
    }
    ctx->pc = 0x1DA39Cu;
    // 0x1da39c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA39Cu;
    {
        const bool branch_taken_0x1da39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA39Cu;
        // 0x1da3a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da39c) {
            ctx->pc = 0x1DA3C0u;
            goto label_1da3c0;
        }
    }
    ctx->pc = 0x1DA3A4u;
    // 0x1da3a4: 0x0  nop
    ctx->pc = 0x1da3a4u;
    // NOP
label_1da3a8:
    // 0x1da3a8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1da3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1da3ac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1da3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da3b0: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DA3B0u;
    {
        const bool branch_taken_0x1da3b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1da3b0) {
            ctx->pc = 0x1DA390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da390;
        }
    }
    ctx->pc = 0x1DA3B8u;
    // 0x1da3b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1da3b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da3bc: 0x0  nop
    ctx->pc = 0x1da3bcu;
    // NOP
label_1da3c0:
    // 0x1da3c0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1DA3C0u;
    {
        const bool branch_taken_0x1da3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da3c0) {
            ctx->pc = 0x1DA460u;
            goto label_1da460;
        }
    }
    ctx->pc = 0x1DA3C8u;
    // 0x1da3c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da3cc: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1da3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1da3d0:
    // 0x1da3d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da3d4: 0xc076d3c  jal         func_1DB4F0
    ctx->pc = 0x1DA3D4u;
    SET_GPR_U32(ctx, 31, 0x1DA3DCu);
    ctx->pc = 0x1DA3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3D4u;
    // 0x1da3d8: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB4F0u, 0x1DA3D4u, 0x1DA3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3DCu;
label_1da3dc:
    // 0x1da3dc: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x1da3dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1da3e0: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1da3e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1da3e4: 0xae930004  sw          $s3, 0x4($s4)
    ctx->pc = 0x1da3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 19));
    // 0x1da3e8: 0xae92000c  sw          $s2, 0xC($s4)
    ctx->pc = 0x1da3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 18));
    // 0x1da3ec: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1da3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1da3f0: 0x90420038  lbu         $v0, 0x38($v0)
    ctx->pc = 0x1da3f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1da3f4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA3F4u;
    {
        const bool branch_taken_0x1da3f4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1da3f4) {
            ctx->pc = 0x1DA3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA3F4u;
            // 0x1da3f8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA408u;
            goto label_1da408;
        }
    }
    ctx->pc = 0x1DA3FCu;
    // 0x1da3fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1da3fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da400: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA400u;
    {
        const bool branch_taken_0x1da400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA400u;
        // 0x1da404: 0x46800120  cvt.s.w     $f4, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da400) {
            ctx->pc = 0x1DA420u;
            goto label_1da420;
        }
    }
    ctx->pc = 0x1DA408u;
label_1da408:
    // 0x1da408: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1da408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1da40c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1da40cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1da410: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1da410u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da414: 0x0  nop
    ctx->pc = 0x1da414u;
    // NOP
    // 0x1da418: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1da418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1da41c: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x1da41cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_1da420:
    // 0x1da420: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1da420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1da424: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x1da424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1da428: 0xc443a984  lwc1        $f3, -0x567C($v0)
    ctx->pc = 0x1da428u;
    { uint32_t bits = FAST_READ32(0x50A984u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1da42c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1da42cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1da430: 0xc6a20034  lwc1        $f2, 0x34($s5)
    ctx->pc = 0x1da430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1da434: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1da434u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1da438: 0x46032000  add.s       $f0, $f4, $f3
    ctx->pc = 0x1da438u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1da43c: 0x4600101c  madd.s      $f0, $f2, $f0
    ctx->pc = 0x1da43cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1da440: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1da440u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1da444: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1DA444u;
    {
        const bool branch_taken_0x1da444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA444u;
        // 0x1da448: 0x8e520000  lw          $s2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da444) {
            ctx->pc = 0x1DA1ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da1ec;
        }
    }
    ctx->pc = 0x1DA44Cu;
    // 0x1da44c: 0x0  nop
    ctx->pc = 0x1da44cu;
    // NOP
label_1da450:
    // 0x1da450: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x1DA450u;
    {
        const bool branch_taken_0x1da450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA450u;
        // 0x1da454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da450) {
            ctx->pc = 0x1DA338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da338;
        }
    }
    ctx->pc = 0x1DA458u;
label_1da458:
    // 0x1da458: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1DA458u;
    {
        const bool branch_taken_0x1da458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA458u;
        // 0x1da45c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da458) {
            ctx->pc = 0x1DA3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da3c0;
        }
    }
    ctx->pc = 0x1DA460u;
label_1da460:
    // 0x1da460: 0xc076a10  jal         func_1DA840
    ctx->pc = 0x1DA460u;
    SET_GPR_U32(ctx, 31, 0x1DA468u);
    ctx->pc = 0x1DA464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA460u;
    // 0x1da464: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA840u, 0x1DA460u, 0x1DA468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA468u;
label_1da468:
    // 0x1da468: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x1da468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1da46c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x1da46cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1da470: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1da470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1da474: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1da474u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1da478: 0xc076a24  jal         func_1DA890
    ctx->pc = 0x1DA478u;
    SET_GPR_U32(ctx, 31, 0x1DA480u);
    ctx->pc = 0x1DA47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA478u;
    // 0x1da47c: 0xe7a000d0  swc1        $f0, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA890u, 0x1DA478u, 0x1DA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA480u;
label_1da480:
    // 0x1da480: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1DA480u;
    {
        const bool branch_taken_0x1da480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da480) {
            ctx->pc = 0x1DA3D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da3d0;
        }
    }
    ctx->pc = 0x1DA488u;
label_1da488:
    // 0x1da488: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1da488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1da48c: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
    ctx->pc = 0x1da48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1da490: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da494: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x1da494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x1da498: 0xac93a960  sw          $s3, -0x56A0($a0)
    ctx->pc = 0x1da498u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x50A960u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A960u, _value); } while (0);
    // 0x1da49c: 0xac72a964  sw          $s2, -0x569C($v1)
    ctx->pc = 0x1da49cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x50A964u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A964u, _value); } while (0);
    // 0x1da4a0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1da4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1da4a4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1da4a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1da4a8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1da4a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1da4ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1da4acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1da4b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1da4b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1da4b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1da4b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da4b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1da4b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da4bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1da4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da4c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1da4c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4C4u;
        // 0x1da4c8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA4CCu;
    // 0x1da4cc: 0x0  nop
    ctx->pc = 0x1da4ccu;
    // NOP
    ctx->pc = 0x1da4d0u;
}
