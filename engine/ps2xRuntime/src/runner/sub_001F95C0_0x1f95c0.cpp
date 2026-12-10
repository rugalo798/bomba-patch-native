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

// Function: sub_001F95C0
// Address: 0x1f95c0 - 0x1fabe0
void sub_001F95C0_0x1f95c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F95C0_0x1f95c0");
#endif

    switch (ctx->pc) {
        case 0x1f95e0u: goto label_1f95e0;
        case 0x1f95e8u: goto label_1f95e8;
        case 0x1f95f0u: goto label_1f95f0;
        case 0x1f95f8u: goto label_1f95f8;
        case 0x1f9610u: goto label_1f9610;
        case 0x1f9684u: goto label_1f9684;
        case 0x1f96b4u: goto label_1f96b4;
        case 0x1f972cu: goto label_1f972c;
        case 0x1f97f0u: goto label_1f97f0;
        case 0x1f9884u: goto label_1f9884;
        case 0x1f98b0u: goto label_1f98b0;
        case 0x1f98b8u: goto label_1f98b8;
        case 0x1f98c0u: goto label_1f98c0;
        case 0x1f98c8u: goto label_1f98c8;
        case 0x1f9984u: goto label_1f9984;
        case 0x1f9998u: goto label_1f9998;
        case 0x1f99a0u: goto label_1f99a0;
        case 0x1f99d0u: goto label_1f99d0;
        case 0x1f9a2cu: goto label_1f9a2c;
        case 0x1f9a48u: goto label_1f9a48;
        case 0x1f9ac8u: goto label_1f9ac8;
        case 0x1f9b38u: goto label_1f9b38;
        case 0x1f9b80u: goto label_1f9b80;
        case 0x1f9c58u: goto label_1f9c58;
        case 0x1f9cc8u: goto label_1f9cc8;
        case 0x1f9cfcu: goto label_1f9cfc;
        case 0x1f9decu: goto label_1f9dec;
        case 0x1f9df4u: goto label_1f9df4;
        case 0x1f9dfcu: goto label_1f9dfc;
        case 0x1f9e10u: goto label_1f9e10;
        case 0x1f9e18u: goto label_1f9e18;
        case 0x1f9e6cu: goto label_1f9e6c;
        case 0x1f9e8cu: goto label_1f9e8c;
        case 0x1f9ea8u: goto label_1f9ea8;
        case 0x1f9f20u: goto label_1f9f20;
        case 0x1f9fe0u: goto label_1f9fe0;
        case 0x1fa050u: goto label_1fa050;
        case 0x1fa058u: goto label_1fa058;
        case 0x1fa060u: goto label_1fa060;
        case 0x1fa074u: goto label_1fa074;
        case 0x1fa07cu: goto label_1fa07c;
        case 0x1fa0e4u: goto label_1fa0e4;
        case 0x1fa0ecu: goto label_1fa0ec;
        case 0x1fa108u: goto label_1fa108;
        case 0x1fa174u: goto label_1fa174;
        case 0x1fa220u: goto label_1fa220;
        case 0x1fa290u: goto label_1fa290;
        case 0x1fa298u: goto label_1fa298;
        case 0x1fa2a0u: goto label_1fa2a0;
        case 0x1fa2b4u: goto label_1fa2b4;
        case 0x1fa2bcu: goto label_1fa2bc;
        case 0x1fa458u: goto label_1fa458;
        case 0x1fa498u: goto label_1fa498;
        case 0x1fa520u: goto label_1fa520;
        case 0x1fa544u: goto label_1fa544;
        case 0x1fa588u: goto label_1fa588;
        case 0x1fa610u: goto label_1fa610;
        case 0x1fa664u: goto label_1fa664;
        case 0x1fa66cu: goto label_1fa66c;
        case 0x1fa680u: goto label_1fa680;
        case 0x1fa688u: goto label_1fa688;
        case 0x1fa698u: goto label_1fa698;
        case 0x1fa6a0u: goto label_1fa6a0;
        case 0x1fa6a8u: goto label_1fa6a8;
        case 0x1fa6b0u: goto label_1fa6b0;
        case 0x1fa6b8u: goto label_1fa6b8;
        case 0x1fa6c0u: goto label_1fa6c0;
        case 0x1fa6d4u: goto label_1fa6d4;
        case 0x1fa6f4u: goto label_1fa6f4;
        case 0x1fa708u: goto label_1fa708;
        case 0x1fa718u: goto label_1fa718;
        case 0x1fa76cu: goto label_1fa76c;
        case 0x1fa77cu: goto label_1fa77c;
        case 0x1fa784u: goto label_1fa784;
        case 0x1fa7a8u: goto label_1fa7a8;
        case 0x1fa7d0u: goto label_1fa7d0;
        case 0x1fa81cu: goto label_1fa81c;
        case 0x1fa824u: goto label_1fa824;
        case 0x1fa82cu: goto label_1fa82c;
        case 0x1fa838u: goto label_1fa838;
        case 0x1fa878u: goto label_1fa878;
        case 0x1fa880u: goto label_1fa880;
        case 0x1fa888u: goto label_1fa888;
        case 0x1fa8d4u: goto label_1fa8d4;
        case 0x1fa918u: goto label_1fa918;
        case 0x1fa98cu: goto label_1fa98c;
        case 0x1fa9c8u: goto label_1fa9c8;
        case 0x1fa9d0u: goto label_1fa9d0;
        case 0x1faa20u: goto label_1faa20;
        case 0x1faa28u: goto label_1faa28;
        case 0x1faa30u: goto label_1faa30;
        case 0x1faa3cu: goto label_1faa3c;
        case 0x1faa7cu: goto label_1faa7c;
        case 0x1faa84u: goto label_1faa84;
        case 0x1faa8cu: goto label_1faa8c;
        case 0x1faad0u: goto label_1faad0;
        case 0x1faadcu: goto label_1faadc;
        case 0x1faafcu: goto label_1faafc;
        case 0x1fab04u: goto label_1fab04;
        case 0x1fab0cu: goto label_1fab0c;
        case 0x1fab18u: goto label_1fab18;
        case 0x1fab58u: goto label_1fab58;
        case 0x1fab60u: goto label_1fab60;
        case 0x1fab68u: goto label_1fab68;
        case 0x1fabb4u: goto label_1fabb4;
        case 0x1fabc4u: goto label_1fabc4;
        default: break;
    }

    ctx->pc = 0x1f95c0u;

    // 0x1f95c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1f95c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1f95c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f95c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f95c8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1f95c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1f95cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f95ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f95d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f95d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f95d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f95d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f95d8: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x1F95D8u;
    SET_GPR_U32(ctx, 31, 0x1F95E0u);
    ctx->pc = 0x1F95DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F95D8u;
    // 0x1f95dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x1F95D8u, 0x1F95E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F95E0u;
label_1f95e0:
    // 0x1f95e0: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1F95E0u;
    SET_GPR_U32(ctx, 31, 0x1F95E8u);
    ctx->pc = 0x1F95E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F95E0u;
    // 0x1f95e4: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1F95E0u, 0x1F95E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F95E8u;
label_1f95e8:
    // 0x1f95e8: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1F95E8u;
    SET_GPR_U32(ctx, 31, 0x1F95F0u);
    ctx->pc = 0x1F95ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F95E8u;
    // 0x1f95ec: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1F95E8u, 0x1F95F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F95F0u;
label_1f95f0:
    // 0x1f95f0: 0xc2620cc  jal         func_988330
    ctx->pc = 0x1F95F0u;
    SET_GPR_U32(ctx, 31, 0x1F95F8u);
    ctx->pc = 0x988330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988330u, 0x1F95F0u, 0x1F95F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F95F8u;
label_1f95f8:
    // 0x1f95f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f95f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f95fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f95fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f9600: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F9600u;
    {
        const bool branch_taken_0x1f9600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f9600) {
            ctx->pc = 0x1F9604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9600u;
            // 0x1f9604: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9620u;
            goto label_1f9620;
        }
    }
    ctx->pc = 0x1F9608u;
    // 0x1f9608: 0xc2620cc  jal         func_988330
    ctx->pc = 0x1F9608u;
    SET_GPR_U32(ctx, 31, 0x1F9610u);
    ctx->pc = 0x988330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988330u, 0x1F9608u, 0x1F9610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9610u;
label_1f9610:
    // 0x1f9610: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f9610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f9614: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f9614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f9618: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1f9618u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f961c: 0x2010  mfhi        $a0
    ctx->pc = 0x1f961cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_1f9620:
    // 0x1f9620: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f9620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f9624: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9628: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f9628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f962c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1f962cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1f9630: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f9630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f9634: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1f9634u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f9638: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1f9638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f963c: 0x5440044f  bnel        $v0, $zero, . + 4 + (0x44F << 2)
    ctx->pc = 0x1F963Cu;
    {
        const bool branch_taken_0x1f963c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f963c) {
            ctx->pc = 0x1F9640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F963Cu;
            // 0x1f9640: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA77Cu;
            goto label_1fa77c;
        }
    }
    ctx->pc = 0x1F9644u;
    // 0x1f9644: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x1f9644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f9648: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x1f9648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f964c: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1f964cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f9650: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f9650u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1f9654: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x1f9654u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f9658: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f9658u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1f965c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1f965cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f9660: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1f9660u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1f9664: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1f9664u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f9668: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f9668u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f966c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1f966cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f9670: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1f9670u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1f9674: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f9674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f9678: 0x0  nop
    ctx->pc = 0x1f9678u;
    // NOP
    // 0x1f967c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1f967cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f9680: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1f9680u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1f9684:
    // 0x1f9684: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1f9684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1f9688: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1f9688u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1f968c: 0x2841ff81  slti        $at, $v0, -0x7F
    ctx->pc = 0x1f968cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967169) ? 1 : 0);
    // 0x1f9690: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F9690u;
    {
        const bool branch_taken_0x1f9690 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9690) {
            ctx->pc = 0x1F969Cu;
            goto label_1f969c;
        }
    }
    ctx->pc = 0x1F9698u;
    // 0x1f9698: 0x2411ff80  addiu       $s1, $zero, -0x80
    ctx->pc = 0x1f9698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_1f969c:
    // 0x1f969c: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x1f969cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x1f96a0: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x1f96a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x1f96a4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1f96a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f96a8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f96a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f96ac: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x1F96ACu;
    SET_GPR_U32(ctx, 31, 0x1F96B4u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x1F96ACu, 0x1F96B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F96B4u;
label_1f96b4:
    // 0x1f96b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f96b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f96b8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1f96b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f96bc: 0x90662142  lbu         $a2, 0x2142($v1)
    ctx->pc = 0x1f96bcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x572142u));
    // 0x1f96c0: 0x50c40415  beql        $a2, $a0, . + 4 + (0x415 << 2)
    ctx->pc = 0x1F96C0u;
    {
        const bool branch_taken_0x1f96c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f96c0) {
            ctx->pc = 0x1F96C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F96C0u;
            // 0x1f96c4: 0x3c024110  lui         $v0, 0x4110 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA718u;
            goto label_1fa718;
        }
    }
    ctx->pc = 0x1F96C8u;
    // 0x1f96c8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1f96c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f96cc: 0x50c303fc  beql        $a2, $v1, . + 4 + (0x3FC << 2)
    ctx->pc = 0x1F96CCu;
    {
        const bool branch_taken_0x1f96cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f96cc) {
            ctx->pc = 0x1F96D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F96CCu;
            // 0x1f96d0: 0x27b00058  addiu       $s0, $sp, 0x58 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA6C0u;
            goto label_1fa6c0;
        }
    }
    ctx->pc = 0x1F96D4u;
    // 0x1f96d4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f96d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f96d8: 0x10c303f5  beq         $a2, $v1, . + 4 + (0x3F5 << 2)
    ctx->pc = 0x1F96D8u;
    {
        const bool branch_taken_0x1f96d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f96d8) {
            ctx->pc = 0x1FA6B0u;
            goto label_1fa6b0;
        }
    }
    ctx->pc = 0x1F96E0u;
    // 0x1f96e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f96e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f96e4: 0x50c303e8  beql        $a2, $v1, . + 4 + (0x3E8 << 2)
    ctx->pc = 0x1F96E4u;
    {
        const bool branch_taken_0x1f96e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f96e4) {
            ctx->pc = 0x1F96E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F96E4u;
            // 0x1f96e8: 0x93829cd8  lbu         $v0, -0x6328($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941912)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA688u;
            goto label_1fa688;
        }
    }
    ctx->pc = 0x1F96ECu;
    // 0x1f96ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f96ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f96f0: 0x50c302f2  beql        $a2, $v1, . + 4 + (0x2F2 << 2)
    ctx->pc = 0x1F96F0u;
    {
        const bool branch_taken_0x1f96f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f96f0) {
            ctx->pc = 0x1F96F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F96F0u;
            // 0x1f96f4: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA2BCu;
            goto label_1fa2bc;
        }
    }
    ctx->pc = 0x1F96F8u;
    // 0x1f96f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f96f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f96fc: 0x10c3025f  beq         $a2, $v1, . + 4 + (0x25F << 2)
    ctx->pc = 0x1F96FCu;
    {
        const bool branch_taken_0x1f96fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f96fc) {
            ctx->pc = 0x1FA07Cu;
            goto label_1fa07c;
        }
    }
    ctx->pc = 0x1F9704u;
    // 0x1f9704: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f9704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9708: 0x10c501c3  beq         $a2, $a1, . + 4 + (0x1C3 << 2)
    ctx->pc = 0x1F9708u;
    {
        const bool branch_taken_0x1f9708 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x1f9708) {
            ctx->pc = 0x1F9E18u;
            goto label_1f9e18;
        }
    }
    ctx->pc = 0x1F9710u;
    // 0x1f9710: 0x50c000a3  beql        $a2, $zero, . + 4 + (0xA3 << 2)
    ctx->pc = 0x1F9710u;
    {
        const bool branch_taken_0x1f9710 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9710) {
            ctx->pc = 0x1F9714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9710u;
            // 0x1f9714: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F99A0u;
            goto label_1f99a0;
        }
    }
    ctx->pc = 0x1F9718u;
    // 0x1f9718: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x1f9718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1f971c: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F971Cu;
    {
        const bool branch_taken_0x1f971c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f971c) {
            ctx->pc = 0x1F972Cu;
            goto label_1f972c;
        }
    }
    ctx->pc = 0x1F9724u;
    // 0x1f9724: 0x10000411  b           . + 4 + (0x411 << 2)
    ctx->pc = 0x1F9724u;
    {
        const bool branch_taken_0x1f9724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9724) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1F972Cu;
label_1f972c:
    // 0x1f972c: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f972cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9730: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1f9730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1f9734: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1f9734u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1f9738: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x1f9738u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1f973c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f973cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9740: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1f9740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f9744: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x1f9744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x1f9748: 0x3c044110  lui         $a0, 0x4110
    ctx->pc = 0x1f9748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16656 << 16));
    // 0x1f974c: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x1f974cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x1f9750: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1f9750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1f9754: 0x44843000  mtc1        $a0, $f6
    ctx->pc = 0x1f9754u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1f9758: 0xc6450000  lwc1        $f5, 0x0($s2)
    ctx->pc = 0x1f9758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f975c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1f975cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f9760: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x1f9760u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1f9764: 0x0  nop
    ctx->pc = 0x1f9764u;
    // NOP
    // 0x1f9768: 0x1810  mfhi        $v1
    ctx->pc = 0x1f9768u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1f976c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1f976cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1f9770: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f9770u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9774: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x1f9774u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1f9778: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1f9778u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f977c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f977cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9780: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f9780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f9784: 0x84502146  lh          $s0, 0x2146($v0)
    ctx->pc = 0x1f9784u;
    SET_GPR_S32(ctx, 16, (int16_t)FAST_READ16(0x572146u));
    // 0x1f9788: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f9788u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f978c: 0x0  nop
    ctx->pc = 0x1f978cu;
    // NOP
    // 0x1f9790: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9790u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9794: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1f9794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1f9798: 0x34630e56  ori         $v1, $v1, 0xE56
    ctx->pc = 0x1f9798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1f979c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f979cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f97a0: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1f97a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1f97a4: 0x46800920  cvt.s.w     $f4, $f1
    ctx->pc = 0x1f97a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1f97a8: 0x24844000  addiu       $a0, $a0, 0x4000
    ctx->pc = 0x1f97a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f97ac: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f97acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f97b0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f97b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f97b4: 0x0  nop
    ctx->pc = 0x1f97b4u;
    // NOP
    // 0x1f97b8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f97b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f97bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f97bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f97c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f97c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f97c4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1f97c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f97c8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1f97c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f97cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f97ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f97d0: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x1f97d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x1f97d4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f97d4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f97d8: 0x4605301c  madd.s      $f0, $f6, $f5
    ctx->pc = 0x1f97d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x1f97dc: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1f97dcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1f97e0: 0x0  nop
    ctx->pc = 0x1f97e0u;
    // NOP
    // 0x1f97e4: 0x0  nop
    ctx->pc = 0x1f97e4u;
    // NOP
    // 0x1f97e8: 0xc047466  jal         func_11D198
    ctx->pc = 0x1F97E8u;
    SET_GPR_U32(ctx, 31, 0x1F97F0u);
    ctx->pc = 0x1F97ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F97E8u;
    // 0x1f97ec: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1F97E8u, 0x1F97F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F97F0u;
label_1f97f0:
    // 0x1f97f0: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x1f97f0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f97f4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1f97f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1f97f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1f97f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1f97fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f97fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9800: 0x21823  negu        $v1, $v0
    ctx->pc = 0x1f9800u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f9804: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x1f9804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x1f9808: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1f9808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1f980c: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x1f980cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9810: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f9810u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f9814: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f9814u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f9818: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1f9818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1f981c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1f981cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f9820: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x1f9820u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1f9824: 0x0  nop
    ctx->pc = 0x1f9824u;
    // NOP
    // 0x1f9828: 0x2810  mfhi        $a1
    ctx->pc = 0x1f9828u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1f982c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f982cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9830: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1f9830u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1f9834: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1f9834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1f9838: 0x24a5ffc0  addiu       $a1, $a1, -0x40
    ctx->pc = 0x1f9838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967232));
    // 0x1f983c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1f983cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9840: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f9840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f9844: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1f9844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1f9848: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f9848u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f984c: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f984cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f9850: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9850u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9854: 0x24834000  addiu       $v1, $a0, 0x4000
    ctx->pc = 0x1f9854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f9858: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f9858u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f985c: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x1f985cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1f9860: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f9860u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9864: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1f9864u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f9868: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f986c: 0x0  nop
    ctx->pc = 0x1f986cu;
    // NOP
    // 0x1f9870: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f9870u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9874: 0x0  nop
    ctx->pc = 0x1f9874u;
    // NOP
    // 0x1f9878: 0x0  nop
    ctx->pc = 0x1f9878u;
    // NOP
    // 0x1f987c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1F987Cu;
    SET_GPR_U32(ctx, 31, 0x1F9884u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1F987Cu, 0x1F9884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9884u;
label_1f9884:
    // 0x1f9884: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9888: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1f9888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f988c: 0x84422146  lh          $v0, 0x2146($v0)
    ctx->pc = 0x1f988cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x572146u));
    // 0x1f9890: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1f9890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9894: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f9894u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9898: 0x0  nop
    ctx->pc = 0x1f9898u;
    // NOP
    // 0x1f989c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f989cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f98a0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f98a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f98a4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f98a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f98a8: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1F98A8u;
    SET_GPR_U32(ctx, 31, 0x1F98B0u);
    ctx->pc = 0x1F98ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F98A8u;
    // 0x1f98ac: 0xe7a00098  swc1        $f0, 0x98($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1F98A8u, 0x1F98B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F98B0u;
label_1f98b0:
    // 0x1f98b0: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1F98B0u;
    SET_GPR_U32(ctx, 31, 0x1F98B8u);
    ctx->pc = 0x1F98B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F98B0u;
    // 0x1f98b4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1F98B0u, 0x1F98B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F98B8u;
label_1f98b8:
    // 0x1f98b8: 0xc07edc0  jal         func_1FB700
    ctx->pc = 0x1F98B8u;
    SET_GPR_U32(ctx, 31, 0x1F98C0u);
    ctx->pc = 0x1F98BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F98B8u;
    // 0x1f98bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB700u, 0x1F98B8u, 0x1F98C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F98C0u;
label_1f98c0:
    // 0x1f98c0: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1F98C0u;
    SET_GPR_U32(ctx, 31, 0x1F98C8u);
    ctx->pc = 0x1F98C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F98C0u;
    // 0x1f98c4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1F98C0u, 0x1F98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F98C8u;
label_1f98c8:
    // 0x1f98c8: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x1f98c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f98cc: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x1f98ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x1f98d0: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1f98d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f98d4: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x1f98d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f98d8: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1f98d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f98dc: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x1f98dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f98e0: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x1f98e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x1f98e4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f98e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1f98e8: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x1f98e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x1f98ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f98ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f98f0: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x1f98f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1f98f4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1f98f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1f98f8: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1f98f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f98fc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f98fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1f9900: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1f9900u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1f9904: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x1f9904u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1f9908: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1f9908u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1f990c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1f990cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9910: 0x0  nop
    ctx->pc = 0x1f9910u;
    // NOP
    // 0x1f9914: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1f9914u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1f9918: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9918u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f991c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1f991cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f9920: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1f9920u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1f9924: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1f9924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f9928: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1f9928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1f992c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x1f992cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f9930: 0x32fc2  srl         $a1, $v1, 31
    ctx->pc = 0x1f9930u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1f9934: 0x0  nop
    ctx->pc = 0x1f9934u;
    // NOP
    // 0x1f9938: 0x1810  mfhi        $v1
    ctx->pc = 0x1f9938u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1f993c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1f993cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1f9940: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f9940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9944: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1f9944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f9948: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1f9948u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f994c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1f994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f9950: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9950u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9954: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f9954u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9958: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1f9958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1f995c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f995cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9960: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f9960u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9964: 0x0  nop
    ctx->pc = 0x1f9964u;
    // NOP
    // 0x1f9968: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x1f9968u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x1f996c: 0x4603201c  madd.s      $f0, $f4, $f3
    ctx->pc = 0x1f996cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1f9970: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f9970u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f9974: 0x0  nop
    ctx->pc = 0x1f9974u;
    // NOP
    // 0x1f9978: 0x0  nop
    ctx->pc = 0x1f9978u;
    // NOP
    // 0x1f997c: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1F997Cu;
    SET_GPR_U32(ctx, 31, 0x1F9984u);
    ctx->pc = 0x1F9980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F997Cu;
    // 0x1f9980: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1F997Cu, 0x1F9984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9984u;
label_1f9984:
    // 0x1f9984: 0x3c02449a  lui         $v0, 0x449A
    ctx->pc = 0x1f9984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17562 << 16));
    // 0x1f9988: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x1f9988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x1f998c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f998cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f9990: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F9990u;
    SET_GPR_U32(ctx, 31, 0x1F9998u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F9990u, 0x1F9998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9998u;
label_1f9998:
    // 0x1f9998: 0x10000374  b           . + 4 + (0x374 << 2)
    ctx->pc = 0x1F9998u;
    {
        const bool branch_taken_0x1f9998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9998) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1F99A0u;
label_1f99a0:
    // 0x1f99a0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F99A0u;
    {
        const bool branch_taken_0x1f99a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f99a0) {
            ctx->pc = 0x1F99ECu;
            goto label_1f99ec;
        }
    }
    ctx->pc = 0x1F99A8u;
    // 0x1f99a8: 0x27a20084  addiu       $v0, $sp, 0x84
    ctx->pc = 0x1f99a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1f99ac: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1f99acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f99b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f99b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f99b4: 0x0  nop
    ctx->pc = 0x1f99b4u;
    // NOP
    // 0x1f99b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1f99b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f99bc: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F99BCu;
    {
        const bool branch_taken_0x1f99bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f99bc) {
            ctx->pc = 0x1F99C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F99BCu;
            // 0x1f99c0: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F99C4u;
            goto label_1f99c4;
        }
    }
    ctx->pc = 0x1F99C4u;
label_1f99c4:
    // 0x1f99c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f99c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f99c8: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x1F99C8u;
    SET_GPR_U32(ctx, 31, 0x1F99D0u);
    ctx->pc = 0x1F99CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F99C8u;
    // 0x1f99cc: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x1F99C8u, 0x1F99D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F99D0u;
label_1f99d0:
    // 0x1f99d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f99d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f99d4: 0xc4401870  lwc1        $f0, 0x1870($v0)
    ctx->pc = 0x1f99d4u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f99d8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f99d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f99dc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f99dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f99e0: 0x0  nop
    ctx->pc = 0x1f99e0u;
    // NOP
    // 0x1f99e4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1f99e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f99e8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1f99e8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1f99ec:
    // 0x1f99ec: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f99ecu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f99f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f99f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f99f4: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x1f99f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f99f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f99f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f99fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f99fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9a00: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f9a00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9a04: 0x0  nop
    ctx->pc = 0x1f9a04u;
    // NOP
    // 0x1f9a08: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x1f9a08u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x1f9a0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9a0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9a10: 0x0  nop
    ctx->pc = 0x1f9a10u;
    // NOP
    // 0x1f9a14: 0x4601105c  madd.s      $f1, $f2, $f1
    ctx->pc = 0x1f9a14u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1f9a18: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f9a18u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9a1c: 0x0  nop
    ctx->pc = 0x1f9a1cu;
    // NOP
    // 0x1f9a20: 0x0  nop
    ctx->pc = 0x1f9a20u;
    // NOP
    // 0x1f9a24: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F9A24u;
    SET_GPR_U32(ctx, 31, 0x1F9A2Cu);
    ctx->pc = 0x1F9A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9A24u;
    // 0x1f9a28: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F9A24u, 0x1F9A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9A2Cu;
label_1f9a2c:
    // 0x1f9a2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f9a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f9a30: 0x1440037a  bnez        $v0, . + 4 + (0x37A << 2)
    ctx->pc = 0x1F9A30u;
    {
        const bool branch_taken_0x1f9a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9a30) {
            ctx->pc = 0x1FA81Cu;
            goto label_1fa81c;
        }
    }
    ctx->pc = 0x1F9A38u;
    // 0x1f9a38: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1f9a38u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9a3c: 0x0  nop
    ctx->pc = 0x1f9a3cu;
    // NOP
    // 0x1f9a40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9a40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9a44: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1f9a44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_1f9a48:
    // 0x1f9a48: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1f9a48u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9a4c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f9a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f9a50: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f9a50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9a54: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1f9a54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f9a58: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1f9a58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9a5c: 0x27b00088  addiu       $s0, $sp, 0x88
    ctx->pc = 0x1f9a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1f9a60: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x1f9a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f9a64: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x1f9a64u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1f9a68: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f9a68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9a6c: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x1f9a6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f9a70: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f9a70u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9a74: 0x0  nop
    ctx->pc = 0x1f9a74u;
    // NOP
    // 0x1f9a78: 0x0  nop
    ctx->pc = 0x1f9a78u;
    // NOP
    // 0x1f9a7c: 0x10400395  beqz        $v0, . + 4 + (0x395 << 2)
    ctx->pc = 0x1F9A7Cu;
    {
        const bool branch_taken_0x1f9a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9A7Cu;
        // 0x1f9a80: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9a7c) {
            ctx->pc = 0x1FA8D4u;
            goto label_1fa8d4;
        }
    }
    ctx->pc = 0x1F9A84u;
    // 0x1f9a84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9a88: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1f9a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1f9a8c: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1f9a8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1f9a90: 0x34620e56  ori         $v0, $v1, 0xE56
    ctx->pc = 0x1f9a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1f9a94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f9a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9a98: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f9a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f9a9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9a9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9aa0: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1f9aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f9aa4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f9aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9aa8: 0x0  nop
    ctx->pc = 0x1f9aa8u;
    // NOP
    // 0x1f9aac: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f9aacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9ab0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1f9ab0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f9ab4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f9ab4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9ab8: 0x0  nop
    ctx->pc = 0x1f9ab8u;
    // NOP
    // 0x1f9abc: 0x0  nop
    ctx->pc = 0x1f9abcu;
    // NOP
    // 0x1f9ac0: 0xc047466  jal         func_11D198
    ctx->pc = 0x1F9AC0u;
    SET_GPR_U32(ctx, 31, 0x1F9AC8u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1F9AC0u, 0x1F9AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9AC8u;
label_1f9ac8:
    // 0x1f9ac8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9acc: 0x84452146  lh          $a1, 0x2146($v0)
    ctx->pc = 0x1f9accu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x572146u));
    // 0x1f9ad0: 0xc7a30080  lwc1        $f3, 0x80($sp)
    ctx->pc = 0x1f9ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f9ad4: 0x44852000  mtc1        $a1, $f4
    ctx->pc = 0x1f9ad4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f9ad8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9adc: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1f9adcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1f9ae0: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1f9ae0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1f9ae4: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f9ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f9ae8: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f9ae8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f9aec: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1f9aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1f9af0: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f9af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f9af4: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1f9af4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1f9af8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f9af8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f9afc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f9afcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9b00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f9b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9b04: 0x0  nop
    ctx->pc = 0x1f9b04u;
    // NOP
    // 0x1f9b08: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1f9b08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1f9b0c: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1f9b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f9b10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9b10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9b14: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x1f9b14u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f9b18: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1f9b18u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1f9b1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9b1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9b20: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f9b20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f9b24: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1f9b24u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f9b28: 0x0  nop
    ctx->pc = 0x1f9b28u;
    // NOP
    // 0x1f9b2c: 0x0  nop
    ctx->pc = 0x1f9b2cu;
    // NOP
    // 0x1f9b30: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1F9B30u;
    SET_GPR_U32(ctx, 31, 0x1F9B38u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1F9B30u, 0x1F9B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B38u;
label_1f9b38:
    // 0x1f9b38: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9b3c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f9b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b40: 0x84422146  lh          $v0, 0x2146($v0)
    ctx->pc = 0x1f9b40u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x572146u));
    // 0x1f9b44: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1f9b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9b48: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1f9b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f9b4c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1f9b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9b50: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f9b50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9b54: 0x0  nop
    ctx->pc = 0x1f9b54u;
    // NOP
    // 0x1f9b58: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f9b58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9b5c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f9b5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f9b60: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f9b60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f9b64: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f9b64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f9b68: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f9b68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f9b6c: 0x0  nop
    ctx->pc = 0x1f9b6cu;
    // NOP
    // 0x1f9b70: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1f9b70u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f9b74: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1f9b74u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1f9b78: 0xc07eaf8  jal         func_1FABE0
    ctx->pc = 0x1F9B78u;
    SET_GPR_U32(ctx, 31, 0x1F9B80u);
    ctx->pc = 0x1F9B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9B78u;
    // 0x1f9b7c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FABE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FABE0u, 0x1F9B78u, 0x1F9B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9B80u;
label_1f9b80:
    // 0x1f9b80: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x1f9b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9b84: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x1f9b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f9b88: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f9b88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f9b8c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f9b8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f9b90: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f9b90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f9b94: 0x0  nop
    ctx->pc = 0x1f9b94u;
    // NOP
    // 0x1f9b98: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F9B98u;
    {
        const bool branch_taken_0x1f9b98 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1f9b98) {
            ctx->pc = 0x1F9B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9B98u;
            // 0x1f9b9c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9BA0u;
            goto label_1f9ba0;
        }
    }
    ctx->pc = 0x1F9BA0u;
label_1f9ba0:
    // 0x1f9ba0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f9ba0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9ba4: 0x0  nop
    ctx->pc = 0x1f9ba4u;
    // NOP
    // 0x1f9ba8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f9ba8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9bac: 0x3c0243fa  lui         $v0, 0x43FA
    ctx->pc = 0x1f9bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
    // 0x1f9bb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9bb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9bb4: 0x0  nop
    ctx->pc = 0x1f9bb4u;
    // NOP
    // 0x1f9bb8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f9bb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f9bbc: 0x4500004f  bc1f        . + 4 + (0x4F << 2)
    ctx->pc = 0x1F9BBCu;
    {
        const bool branch_taken_0x1f9bbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f9bbc) {
            ctx->pc = 0x1F9CFCu;
            goto label_1f9cfc;
        }
    }
    ctx->pc = 0x1F9BC4u;
    // 0x1f9bc4: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1f9bc4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9bc8: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x1f9bc8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9bcc: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x1f9bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9bd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9bd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9bd4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f9bd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f9bd8: 0xc7a30060  lwc1        $f3, 0x60($sp)
    ctx->pc = 0x1f9bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f9bdc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f9bdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9be0: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1f9be0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1f9be4: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1f9be4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1f9be8: 0x4602101c  madd.s      $f0, $f2, $f2
    ctx->pc = 0x1f9be8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1f9bec: 0x46000044  c1          0x44
    ctx->pc = 0x1f9becu;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
    // 0x1f9bf0: 0x3c024396  lui         $v0, 0x4396
    ctx->pc = 0x1f9bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17302 << 16));
    // 0x1f9bf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9bf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9bf8: 0x0  nop
    ctx->pc = 0x1f9bf8u;
    // NOP
    // 0x1f9bfc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f9bfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f9c00: 0x4500003e  bc1f        . + 4 + (0x3E << 2)
    ctx->pc = 0x1F9C00u;
    {
        const bool branch_taken_0x1f9c00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f9c00) {
            ctx->pc = 0x1F9CFCu;
            goto label_1f9cfc;
        }
    }
    ctx->pc = 0x1F9C08u;
    // 0x1f9c08: 0x240302f0  addiu       $v1, $zero, 0x2F0
    ctx->pc = 0x1f9c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 752));
    // 0x1f9c0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9c10: 0xa4432146  sh          $v1, 0x2146($v0)
    ctx->pc = 0x1f9c10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572146u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x572146u, _value); } while (0);
    // 0x1f9c14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9c18: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1f9c18u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1f9c1c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f9c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f9c20: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1f9c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1f9c24: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f9c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f9c28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9c28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9c2c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f9c2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9c30: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1f9c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f9c34: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f9c34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9c38: 0x0  nop
    ctx->pc = 0x1f9c38u;
    // NOP
    // 0x1f9c3c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f9c3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9c40: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1f9c40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f9c44: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f9c44u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9c48: 0x0  nop
    ctx->pc = 0x1f9c48u;
    // NOP
    // 0x1f9c4c: 0x0  nop
    ctx->pc = 0x1f9c4cu;
    // NOP
    // 0x1f9c50: 0xc047466  jal         func_11D198
    ctx->pc = 0x1F9C50u;
    SET_GPR_U32(ctx, 31, 0x1F9C58u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1F9C50u, 0x1F9C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9C58u;
label_1f9c58:
    // 0x1f9c58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9c5c: 0x84452146  lh          $a1, 0x2146($v0)
    ctx->pc = 0x1f9c5cu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x572146u));
    // 0x1f9c60: 0xc7a30080  lwc1        $f3, 0x80($sp)
    ctx->pc = 0x1f9c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f9c64: 0x44852000  mtc1        $a1, $f4
    ctx->pc = 0x1f9c64u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f9c68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9c6c: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1f9c6cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1f9c70: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1f9c70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1f9c74: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f9c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f9c78: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1f9c78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f9c7c: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1f9c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1f9c80: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f9c84: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1f9c84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1f9c88: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f9c88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f9c8c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f9c8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9c90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f9c90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9c94: 0x0  nop
    ctx->pc = 0x1f9c94u;
    // NOP
    // 0x1f9c98: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1f9c98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1f9c9c: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1f9c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f9ca0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9ca0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9ca4: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x1f9ca4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1f9ca8: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1f9ca8u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1f9cac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9cacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9cb0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f9cb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f9cb4: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1f9cb4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1f9cb8: 0x0  nop
    ctx->pc = 0x1f9cb8u;
    // NOP
    // 0x1f9cbc: 0x0  nop
    ctx->pc = 0x1f9cbcu;
    // NOP
    // 0x1f9cc0: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1F9CC0u;
    SET_GPR_U32(ctx, 31, 0x1F9CC8u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1F9CC0u, 0x1F9CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9CC8u;
label_1f9cc8:
    // 0x1f9cc8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9ccc: 0x84422146  lh          $v0, 0x2146($v0)
    ctx->pc = 0x1f9cccu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x572146u));
    // 0x1f9cd0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1f9cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9cd4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f9cd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9cd8: 0x0  nop
    ctx->pc = 0x1f9cd8u;
    // NOP
    // 0x1f9cdc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f9cdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9ce0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f9ce0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f9ce4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f9ce4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f9ce8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f9ce8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f9cec: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1f9cecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f9cf0: 0x0  nop
    ctx->pc = 0x1f9cf0u;
    // NOP
    // 0x1f9cf4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1f9cf4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f9cf8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1f9cf8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1f9cfc:
    // 0x1f9cfc: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f9cfcu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9d00: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9d04: 0x84472146  lh          $a3, 0x2146($v0)
    ctx->pc = 0x1f9d04u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x572146u));
    // 0x1f9d08: 0x11343c  dsll32      $a2, $s1, 16
    ctx->pc = 0x1f9d08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1f9d0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9d0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9d10: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f9d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f9d14: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1f9d14u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1f9d18: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x1f9d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1f9d1c: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x1f9d1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
    // 0x1f9d20: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f9d20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9d24: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x1f9d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f9d28: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x1f9d28u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x1f9d2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f9d2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9d30: 0x0  nop
    ctx->pc = 0x1f9d30u;
    // NOP
    // 0x1f9d34: 0x4601105c  madd.s      $f1, $f2, $f1
    ctx->pc = 0x1f9d34u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1f9d38: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f9d38u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9d3c: 0x0  nop
    ctx->pc = 0x1f9d3cu;
    // NOP
    // 0x1f9d40: 0x0  nop
    ctx->pc = 0x1f9d40u;
    // NOP
    // 0x1f9d44: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F9D44u;
    {
        const bool branch_taken_0x1f9d44 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x1F9D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9D44u;
        // 0x1f9d48: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9d44) {
            ctx->pc = 0x1F9D54u;
            goto label_1f9d54;
        }
    }
    ctx->pc = 0x1F9D4Cu;
    // 0x1f9d4c: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1f9d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1f9d50: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1f9d50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1f9d54:
    // 0x1f9d54: 0xc21823  subu        $v1, $a2, $v0
    ctx->pc = 0x1f9d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f9d58: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x1f9d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1f9d5c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f9d5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9d60: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1f9d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1f9d64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9d64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9d68: 0x0  nop
    ctx->pc = 0x1f9d68u;
    // NOP
    // 0x1f9d6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f9d6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9d70: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f9d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f9d74: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1f9d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1f9d78: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1f9d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1f9d7c: 0x46010100  add.s       $f4, $f0, $f1
    ctx->pc = 0x1f9d7cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1f9d80: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1f9d80u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9d84: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1f9d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f9d88: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f9d88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9d8c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f9d8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9d90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f9d90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9d94: 0x0  nop
    ctx->pc = 0x1f9d94u;
    // NOP
    // 0x1f9d98: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x1f9d98u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1f9d9c: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x1f9d9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1f9da0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f9da0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9da4: 0xe4a40000  swc1        $f4, 0x0($a1)
    ctx->pc = 0x1f9da4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1f9da8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1f9da8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1f9dac: 0x470018  mult        $zero, $v0, $a3
    ctx->pc = 0x1f9dacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f9db0: 0x71fc2  srl         $v1, $a3, 31
    ctx->pc = 0x1f9db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1f9db4: 0x0  nop
    ctx->pc = 0x1f9db4u;
    // NOP
    // 0x1f9db8: 0x1010  mfhi        $v0
    ctx->pc = 0x1f9db8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1f9dbc: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1f9dbcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1f9dc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f9dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f9dc4: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1f9dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1f9dc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9dc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9dcc: 0x0  nop
    ctx->pc = 0x1f9dccu;
    // NOP
    // 0x1f9dd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9dd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9dd4: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1f9dd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f9dd8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1F9DD8u;
    {
        const bool branch_taken_0x1f9dd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f9dd8) {
            ctx->pc = 0x1F9DE4u;
            goto label_1f9de4;
        }
    }
    ctx->pc = 0x1F9DE0u;
    // 0x1f9de0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1f9de0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_1f9de4:
    // 0x1f9de4: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1F9DE4u;
    SET_GPR_U32(ctx, 31, 0x1F9DECu);
    ctx->pc = 0x1F9DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9DE4u;
    // 0x1f9de8: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1F9DE4u, 0x1F9DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9DECu;
label_1f9dec:
    // 0x1f9dec: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1F9DECu;
    SET_GPR_U32(ctx, 31, 0x1F9DF4u);
    ctx->pc = 0x1F9DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9DECu;
    // 0x1f9df0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1F9DECu, 0x1F9DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9DF4u;
label_1f9df4:
    // 0x1f9df4: 0xc07edc0  jal         func_1FB700
    ctx->pc = 0x1F9DF4u;
    SET_GPR_U32(ctx, 31, 0x1F9DFCu);
    ctx->pc = 0x1F9DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9DF4u;
    // 0x1f9df8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB700u, 0x1F9DF4u, 0x1F9DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9DFCu;
label_1f9dfc:
    // 0x1f9dfc: 0x3c024497  lui         $v0, 0x4497
    ctx->pc = 0x1f9dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17559 << 16));
    // 0x1f9e00: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1f9e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1f9e04: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f9e04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f9e08: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1F9E08u;
    SET_GPR_U32(ctx, 31, 0x1F9E10u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1F9E08u, 0x1F9E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9E10u;
label_1f9e10:
    // 0x1f9e10: 0x10000256  b           . + 4 + (0x256 << 2)
    ctx->pc = 0x1F9E10u;
    {
        const bool branch_taken_0x1f9e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9e10) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1F9E18u;
label_1f9e18:
    // 0x1f9e18: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1f9e18u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9e1c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f9e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f9e20: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x1f9e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f9e24: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1f9e24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f9e28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9e28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9e2c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f9e2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9e30: 0x0  nop
    ctx->pc = 0x1f9e30u;
    // NOP
    // 0x1f9e34: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x1f9e34u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x1f9e38: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f9e38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9e3c: 0x0  nop
    ctx->pc = 0x1f9e3cu;
    // NOP
    // 0x1f9e40: 0x4601105c  madd.s      $f1, $f2, $f1
    ctx->pc = 0x1f9e40u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1f9e44: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1f9e44u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9e48: 0x0  nop
    ctx->pc = 0x1f9e48u;
    // NOP
    // 0x1f9e4c: 0x0  nop
    ctx->pc = 0x1f9e4cu;
    // NOP
    // 0x1f9e50: 0x144002dd  bnez        $v0, . + 4 + (0x2DD << 2)
    ctx->pc = 0x1F9E50u;
    {
        const bool branch_taken_0x1f9e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9E50u;
        // 0x1f9e54: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9e50) {
            ctx->pc = 0x1FA9C8u;
            goto label_1fa9c8;
        }
    }
    ctx->pc = 0x1F9E58u;
    // 0x1f9e58: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1f9e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1f9e5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1f9e5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1f9e60: 0x2442ffc0  addiu       $v0, $v0, -0x40
    ctx->pc = 0x1f9e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
    // 0x1f9e64: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1f9e64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f9e68: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1f9e68u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1f9e6c:
    // 0x1f9e6c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1f9e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1f9e70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1f9e70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1f9e74: 0x2841ff81  slti        $at, $v0, -0x7F
    ctx->pc = 0x1f9e74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967169) ? 1 : 0);
    // 0x1f9e78: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F9E78u;
    {
        const bool branch_taken_0x1f9e78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9e78) {
            ctx->pc = 0x1F9E84u;
            goto label_1f9e84;
        }
    }
    ctx->pc = 0x1F9E80u;
    // 0x1f9e80: 0x2412ff80  addiu       $s2, $zero, -0x80
    ctx->pc = 0x1f9e80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_1f9e84:
    // 0x1f9e84: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F9E84u;
    SET_GPR_U32(ctx, 31, 0x1F9E8Cu);
    ctx->pc = 0x1F9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9E84u;
    // 0x1f9e88: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F9E84u, 0x1F9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9E8Cu;
label_1f9e8c:
    // 0x1f9e8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f9e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f9e90: 0x144002e3  bnez        $v0, . + 4 + (0x2E3 << 2)
    ctx->pc = 0x1F9E90u;
    {
        const bool branch_taken_0x1f9e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9e90) {
            ctx->pc = 0x1FAA20u;
            goto label_1faa20;
        }
    }
    ctx->pc = 0x1F9E98u;
    // 0x1f9e98: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1f9e98u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9e9c: 0x0  nop
    ctx->pc = 0x1f9e9cu;
    // NOP
    // 0x1f9ea0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f9ea0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f9ea4: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1f9ea4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_1f9ea8:
    // 0x1f9ea8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1f9ea8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9eac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9eb0: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x1f9eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1f9eb4: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1f9eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1f9eb8: 0x84502146  lh          $s0, 0x2146($v0)
    ctx->pc = 0x1f9eb8u;
    SET_GPR_S32(ctx, 16, (int16_t)FAST_READ16(0x572146u));
    // 0x1f9ebc: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1f9ebcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1f9ec0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9ec4: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1f9ec4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1f9ec8: 0xc6250000  lwc1        $f5, 0x0($s1)
    ctx->pc = 0x1f9ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f9ecc: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x1f9eccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f9ed0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f9ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f9ed4: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1f9ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1f9ed8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f9ed8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9edc: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f9edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f9ee0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9ee0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9ee4: 0x24834000  addiu       $v1, $a0, 0x4000
    ctx->pc = 0x1f9ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f9ee8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1f9ee8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9eec: 0x0  nop
    ctx->pc = 0x1f9eecu;
    // NOP
    // 0x1f9ef0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f9ef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9ef4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1f9ef4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f9ef8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f9ef8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9efc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f9efcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9f00: 0x0  nop
    ctx->pc = 0x1f9f00u;
    // NOP
    // 0x1f9f04: 0x46040018  adda.s      $f0, $f4
    ctx->pc = 0x1f9f04u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[4]));
    // 0x1f9f08: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x1f9f08u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x1f9f0c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f9f0cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1f9f10: 0x0  nop
    ctx->pc = 0x1f9f10u;
    // NOP
    // 0x1f9f14: 0x0  nop
    ctx->pc = 0x1f9f14u;
    // NOP
    // 0x1f9f18: 0xc047466  jal         func_11D198
    ctx->pc = 0x1F9F18u;
    SET_GPR_U32(ctx, 31, 0x1F9F20u);
    ctx->pc = 0x1F9F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9F18u;
    // 0x1f9f1c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1F9F18u, 0x1F9F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9F20u;
label_1f9f20:
    // 0x1f9f20: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1f9f20u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9f24: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1f9f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1f9f28: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x1f9f28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x1f9f2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1f9f2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1f9f30: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1f9f30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9f34: 0x24030280  addiu       $v1, $zero, 0x280
    ctx->pc = 0x1f9f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x1f9f38: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1f9f38u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f9f3c: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1f9f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1f9f40: 0x3445cccd  ori         $a1, $v0, 0xCCCD
    ctx->pc = 0x1f9f40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1f9f44: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9f48: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1f9f48u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1f9f4c: 0x44902000  mtc1        $s0, $f4
    ctx->pc = 0x1f9f4cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f9f50: 0xc7a30080  lwc1        $f3, 0x80($sp)
    ctx->pc = 0x1f9f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f9f54: 0x46802060  cvt.s.w     $f1, $f4
    ctx->pc = 0x1f9f54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9f58: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f9f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f9f5c: 0x24844000  addiu       $a0, $a0, 0x4000
    ctx->pc = 0x1f9f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f9f60: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1f9f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1f9f64: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f9f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f9f68: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f9f68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f9f6c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1f9f6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1f9f70: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f9f70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1f9f74: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1f9f74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1f9f78: 0x44872800  mtc1        $a3, $f5
    ctx->pc = 0x1f9f78u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f9f7c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1f9f7cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9f80: 0x83c3c  dsll32      $a3, $t0, 16
    ctx->pc = 0x1f9f80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1f9f84: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1f9f84u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1f9f88: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x1f9f88u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9f8c: 0x0  nop
    ctx->pc = 0x1f9f8cu;
    // NOP
    // 0x1f9f90: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x1f9f90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1f9f94: 0x468009a0  cvt.s.w     $f6, $f1
    ctx->pc = 0x1f9f94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1f9f98: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1f9f98u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9f9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f9f9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9fa0: 0x0  nop
    ctx->pc = 0x1f9fa0u;
    // NOP
    // 0x1f9fa4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f9fa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9fa8: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1f9fa8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f9fac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f9facu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9fb0: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x1f9fb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x1f9fb4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f9fb4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f9fb8: 0xc7a80090  lwc1        $f8, 0x90($sp)
    ctx->pc = 0x1f9fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1f9fbc: 0x46063818  adda.s      $f7, $f6
    ctx->pc = 0x1f9fbcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[6]));
    // 0x1f9fc0: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x1f9fc0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f9fc4: 0x4607401c  madd.s      $f0, $f8, $f7
    ctx->pc = 0x1f9fc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[7]));
    // 0x1f9fc8: 0x46050043  div.s       $f1, $f0, $f5
    ctx->pc = 0x1f9fc8u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1f9fcc: 0x46023818  adda.s      $f7, $f2
    ctx->pc = 0x1f9fccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[2]));
    // 0x1f9fd0: 0x4604181c  madd.s      $f0, $f3, $f4
    ctx->pc = 0x1f9fd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x1f9fd4: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x1f9fd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1f9fd8: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1F9FD8u;
    SET_GPR_U32(ctx, 31, 0x1F9FE0u);
    ctx->pc = 0x1F9FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9FD8u;
    // 0x1f9fdc: 0xe7a00094  swc1        $f0, 0x94($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1F9FD8u, 0x1F9FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9FE0u;
label_1f9fe0:
    // 0x1f9fe0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f9fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f9fe4: 0x27a30098  addiu       $v1, $sp, 0x98
    ctx->pc = 0x1f9fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1f9fe8: 0x84452146  lh          $a1, 0x2146($v0)
    ctx->pc = 0x1f9fe8u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x572146u));
    // 0x1f9fec: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x1f9fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f9ff0: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1f9ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f9ff4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1f9ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f9ff8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f9ff8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f9ffc: 0x44852800  mtc1        $a1, $f5
    ctx->pc = 0x1f9ffcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1fa000: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fa000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fa004: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fa004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa008: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x1fa008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1fa00c: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x1fa00cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x1fa010: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x1fa010u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x1fa014: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa014u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa018: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fa018u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa01c: 0x0  nop
    ctx->pc = 0x1fa01cu;
    // NOP
    // 0x1fa020: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fa020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa024: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1fa024u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1fa028: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa02c: 0x0  nop
    ctx->pc = 0x1fa02cu;
    // NOP
    // 0x1fa030: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa030u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa034: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x1fa034u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x1fa038: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1fa038u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1fa03c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1fa03cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1fa040: 0x0  nop
    ctx->pc = 0x1fa040u;
    // NOP
    // 0x1fa044: 0x0  nop
    ctx->pc = 0x1fa044u;
    // NOP
    // 0x1fa048: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FA048u;
    SET_GPR_U32(ctx, 31, 0x1FA050u);
    ctx->pc = 0x1FA04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA048u;
    // 0x1fa04c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FA048u, 0x1FA050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA050u;
label_1fa050:
    // 0x1fa050: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FA050u;
    SET_GPR_U32(ctx, 31, 0x1FA058u);
    ctx->pc = 0x1FA054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA050u;
    // 0x1fa054: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FA050u, 0x1FA058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA058u;
label_1fa058:
    // 0x1fa058: 0xc07edc0  jal         func_1FB700
    ctx->pc = 0x1FA058u;
    SET_GPR_U32(ctx, 31, 0x1FA060u);
    ctx->pc = 0x1FA05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA058u;
    // 0x1fa05c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB700u, 0x1FA058u, 0x1FA060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA060u;
label_1fa060:
    // 0x1fa060: 0x3c02449a  lui         $v0, 0x449A
    ctx->pc = 0x1fa060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17562 << 16));
    // 0x1fa064: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x1fa064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x1fa068: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fa068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fa06c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FA06Cu;
    SET_GPR_U32(ctx, 31, 0x1FA074u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FA06Cu, 0x1FA074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA074u;
label_1fa074:
    // 0x1fa074: 0x100001bd  b           . + 4 + (0x1BD << 2)
    ctx->pc = 0x1FA074u;
    {
        const bool branch_taken_0x1fa074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa074) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1FA07Cu;
label_1fa07c:
    // 0x1fa07c: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1fa07cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa080: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1fa080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1fa084: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x1fa084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fa088: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1fa088u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fa08c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa08cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa090: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fa090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa094: 0x0  nop
    ctx->pc = 0x1fa094u;
    // NOP
    // 0x1fa098: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x1fa098u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x1fa09c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fa09cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa0a0: 0x0  nop
    ctx->pc = 0x1fa0a0u;
    // NOP
    // 0x1fa0a4: 0x4601105c  madd.s      $f1, $f2, $f1
    ctx->pc = 0x1fa0a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1fa0a8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fa0a8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa0ac: 0x0  nop
    ctx->pc = 0x1fa0acu;
    // NOP
    // 0x1fa0b0: 0x0  nop
    ctx->pc = 0x1fa0b0u;
    // NOP
    // 0x1fa0b4: 0x14400286  bnez        $v0, . + 4 + (0x286 << 2)
    ctx->pc = 0x1FA0B4u;
    {
        const bool branch_taken_0x1fa0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA0B4u;
        // 0x1fa0b8: 0xe7a00080  swc1        $f0, 0x80($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa0b4) {
            ctx->pc = 0x1FAAD0u;
            goto label_1faad0;
        }
    }
    ctx->pc = 0x1FA0BCu;
    // 0x1fa0bc: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x1fa0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fa0c0: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1fa0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1fa0c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa0c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa0c8: 0x0  nop
    ctx->pc = 0x1fa0c8u;
    // NOP
    // 0x1fa0cc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1fa0ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1fa0d0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa0d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa0d4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fa0d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa0d8: 0x0  nop
    ctx->pc = 0x1fa0d8u;
    // NOP
    // 0x1fa0dc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1fa0dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa0e0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1fa0e0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1fa0e4:
    // 0x1fa0e4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1FA0E4u;
    SET_GPR_U32(ctx, 31, 0x1FA0ECu);
    ctx->pc = 0x1FA0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA0E4u;
    // 0x1fa0e8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1FA0E4u, 0x1FA0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA0ECu;
label_1fa0ec:
    // 0x1fa0ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1fa0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fa0f0: 0x14400282  bnez        $v0, . + 4 + (0x282 << 2)
    ctx->pc = 0x1FA0F0u;
    {
        const bool branch_taken_0x1fa0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fa0f0) {
            ctx->pc = 0x1FAAFCu;
            goto label_1faafc;
        }
    }
    ctx->pc = 0x1FA0F8u;
    // 0x1fa0f8: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1fa0f8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa0fc: 0x0  nop
    ctx->pc = 0x1fa0fcu;
    // NOP
    // 0x1fa100: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa100u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa104: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1fa104u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_1fa108:
    // 0x1fa108: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa10c: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1fa10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1fa110: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fa110u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1fa114: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1fa114u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa118: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1fa118u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fa11c: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1fa11cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1fa120: 0x27b00088  addiu       $s0, $sp, 0x88
    ctx->pc = 0x1fa120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1fa124: 0x24844000  addiu       $a0, $a0, 0x4000
    ctx->pc = 0x1fa124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fa128: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fa128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fa12c: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1fa12cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fa130: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1fa130u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa134: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fa134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fa138: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fa138u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa13c: 0x0  nop
    ctx->pc = 0x1fa13cu;
    // NOP
    // 0x1fa140: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fa140u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fa144: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1fa144u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1fa148: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa14c: 0xc6050000  lwc1        $f5, 0x0($s0)
    ctx->pc = 0x1fa14cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fa150: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fa150u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa154: 0x46032018  adda.s      $f4, $f3
    ctx->pc = 0x1fa154u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[3]));
    // 0x1fa158: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1fa158u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa15c: 0x4604281c  madd.s      $f0, $f5, $f4
    ctx->pc = 0x1fa15cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x1fa160: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1fa160u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1fa164: 0x0  nop
    ctx->pc = 0x1fa164u;
    // NOP
    // 0x1fa168: 0x0  nop
    ctx->pc = 0x1fa168u;
    // NOP
    // 0x1fa16c: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FA16Cu;
    SET_GPR_U32(ctx, 31, 0x1FA174u);
    ctx->pc = 0x1FA170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA16Cu;
    // 0x1fa170: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FA16Cu, 0x1FA174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA174u;
label_1fa174:
    // 0x1fa174: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa178: 0x84452146  lh          $a1, 0x2146($v0)
    ctx->pc = 0x1fa178u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x572146u));
    // 0x1fa17c: 0xc7a30080  lwc1        $f3, 0x80($sp)
    ctx->pc = 0x1fa17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fa180: 0xc7a50090  lwc1        $f5, 0x90($sp)
    ctx->pc = 0x1fa180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fa184: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1fa184u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fa188: 0x44853000  mtc1        $a1, $f6
    ctx->pc = 0x1fa188u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1fa18c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fa18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fa190: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fa190u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa194: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x1fa194u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1fa198: 0x3c02c2d4  lui         $v0, 0xC2D4
    ctx->pc = 0x1fa198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49876 << 16));
    // 0x1fa19c: 0x34435c29  ori         $v1, $v0, 0x5C29
    ctx->pc = 0x1fa19cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23593);
    // 0x1fa1a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa1a4: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x1fa1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x1fa1a8: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fa1a8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1fa1ac: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1fa1acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1fa1b0: 0x34630e56  ori         $v1, $v1, 0xE56
    ctx->pc = 0x1fa1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1fa1b4: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x1fa1b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1fa1b8: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fa1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fa1bc: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1fa1bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1fa1c0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa1c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa1c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fa1c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa1c8: 0x24834000  addiu       $v1, $a0, 0x4000
    ctx->pc = 0x1fa1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fa1cc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1fa1ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1fa1d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fa1d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa1d4: 0x0  nop
    ctx->pc = 0x1fa1d4u;
    // NOP
    // 0x1fa1d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa1d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa1dc: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x1fa1dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1fa1e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1fa1e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1fa1e4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fa1e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fa1e8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1fa1e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fa1ec: 0x0  nop
    ctx->pc = 0x1fa1ecu;
    // NOP
    // 0x1fa1f0: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x1fa1f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa1f4: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1fa1f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1fa1f8: 0x4604281c  madd.s      $f0, $f5, $f4
    ctx->pc = 0x1fa1f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x1fa1fc: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1fa1fcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1fa200: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1fa200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1fa204: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa204u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa208: 0x0  nop
    ctx->pc = 0x1fa208u;
    // NOP
    // 0x1fa20c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fa20cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa210: 0x0  nop
    ctx->pc = 0x1fa210u;
    // NOP
    // 0x1fa214: 0x0  nop
    ctx->pc = 0x1fa214u;
    // NOP
    // 0x1fa218: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FA218u;
    SET_GPR_U32(ctx, 31, 0x1FA220u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FA218u, 0x1FA220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA220u;
label_1fa220:
    // 0x1fa220: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa224: 0x27a30098  addiu       $v1, $sp, 0x98
    ctx->pc = 0x1fa224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1fa228: 0x84452146  lh          $a1, 0x2146($v0)
    ctx->pc = 0x1fa228u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x572146u));
    // 0x1fa22c: 0xc6040000  lwc1        $f4, 0x0($s0)
    ctx->pc = 0x1fa22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fa230: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1fa230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fa234: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1fa234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1fa238: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fa238u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa23c: 0x44852800  mtc1        $a1, $f5
    ctx->pc = 0x1fa23cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1fa240: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1fa240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1fa244: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fa244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa248: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x1fa248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1fa24c: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x1fa24cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x1fa250: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x1fa250u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x1fa254: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa254u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa258: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fa258u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa25c: 0x0  nop
    ctx->pc = 0x1fa25cu;
    // NOP
    // 0x1fa260: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fa260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa264: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1fa264u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1fa268: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa26c: 0x0  nop
    ctx->pc = 0x1fa26cu;
    // NOP
    // 0x1fa270: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa274: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x1fa274u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x1fa278: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1fa278u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1fa27c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1fa27cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1fa280: 0x0  nop
    ctx->pc = 0x1fa280u;
    // NOP
    // 0x1fa284: 0x0  nop
    ctx->pc = 0x1fa284u;
    // NOP
    // 0x1fa288: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FA288u;
    SET_GPR_U32(ctx, 31, 0x1FA290u);
    ctx->pc = 0x1FA28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA288u;
    // 0x1fa28c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FA288u, 0x1FA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA290u;
label_1fa290:
    // 0x1fa290: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FA290u;
    SET_GPR_U32(ctx, 31, 0x1FA298u);
    ctx->pc = 0x1FA294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA290u;
    // 0x1fa294: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FA290u, 0x1FA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA298u;
label_1fa298:
    // 0x1fa298: 0xc07edc0  jal         func_1FB700
    ctx->pc = 0x1FA298u;
    SET_GPR_U32(ctx, 31, 0x1FA2A0u);
    ctx->pc = 0x1FA29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA298u;
    // 0x1fa29c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB700u, 0x1FA298u, 0x1FA2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA2A0u;
label_1fa2a0:
    // 0x1fa2a0: 0x3c02441f  lui         $v0, 0x441F
    ctx->pc = 0x1fa2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17439 << 16));
    // 0x1fa2a4: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x1fa2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1fa2a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fa2a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fa2ac: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FA2ACu;
    SET_GPR_U32(ctx, 31, 0x1FA2B4u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FA2ACu, 0x1FA2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA2B4u;
label_1fa2b4:
    // 0x1fa2b4: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x1FA2B4u;
    {
        const bool branch_taken_0x1fa2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa2b4) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1FA2BCu;
label_1fa2bc:
    // 0x1fa2bc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1FA2BCu;
    {
        const bool branch_taken_0x1fa2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa2bc) {
            ctx->pc = 0x1FA354u;
            goto label_1fa354;
        }
    }
    ctx->pc = 0x1FA2C4u;
    // 0x1fa2c4: 0x92470012  lbu         $a3, 0x12($s2)
    ctx->pc = 0x1fa2c4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x1fa2c8: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x1fa2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x1fa2cc: 0x3c03b30f  lui         $v1, 0xB30F
    ctx->pc = 0x1fa2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45839 << 16));
    // 0x1fa2d0: 0x92450011  lbu         $a1, 0x11($s2)
    ctx->pc = 0x1fa2d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x1fa2d4: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x1fa2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x1fa2d8: 0x34636353  ori         $v1, $v1, 0x6353
    ctx->pc = 0x1fa2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25427);
    // 0x1fa2dc: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x1fa2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1fa2e0: 0x873823  subu        $a3, $a0, $a3
    ctx->pc = 0x1fa2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1fa2e4: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x1fa2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1fa2e8: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x1fa2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fa2ec: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x1fa2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1fa2f0: 0x873823  subu        $a3, $a0, $a3
    ctx->pc = 0x1fa2f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1fa2f4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1fa2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1fa2f8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1fa2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fa2fc: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x1fa2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x1fa300: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1fa300u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1fa304: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1fa304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1fa308: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fa308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fa30c: 0x9084008c  lbu         $a0, 0x8C($a0)
    ctx->pc = 0x1fa30cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x1fa310: 0x4263c  dsll32      $a0, $a0, 24
    ctx->pc = 0x1fa310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 24));
    // 0x1fa314: 0x426be  dsrl32      $a0, $a0, 26
    ctx->pc = 0x1fa314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 26));
    // 0x1fa318: 0x24850094  addiu       $a1, $a0, 0x94
    ctx->pc = 0x1fa318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
    // 0x1fa31c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1fa31cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1fa320: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x1fa320u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1fa324: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1fa324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1fa328: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1fa328u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fa32c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x1fa32cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1fa330: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x1fa330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1fa334: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x1fa334u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1fa338: 0x0  nop
    ctx->pc = 0x1fa338u;
    // NOP
    // 0x1fa33c: 0x1810  mfhi        $v1
    ctx->pc = 0x1fa33cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1fa340: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1fa340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1fa344: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x1fa344u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
    // 0x1fa348: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fa348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fa34c: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x1fa34cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1fa350: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1fa350u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1fa354:
    // 0x1fa354: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fa354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fa358: 0x3c0446f6  lui         $a0, 0x46F6
    ctx->pc = 0x1fa358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18166 << 16));
    // 0x1fa35c: 0x84652146  lh          $a1, 0x2146($v1)
    ctx->pc = 0x1fa35cu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x572146u));
    // 0x1fa360: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1fa360u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa364: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1fa364u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa368: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1fa368u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1fa36c: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x1fa36cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fa370: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa370u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa374: 0x3c0345f1  lui         $v1, 0x45F1
    ctx->pc = 0x1fa374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17905 << 16));
    // 0x1fa378: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x1fa378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1fa37c: 0x44852000  mtc1        $a1, $f4
    ctx->pc = 0x1fa37cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fa380: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fa380u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa384: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1fa384u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1fa388: 0x46022083  div.s       $f2, $f4, $f2
    ctx->pc = 0x1fa388u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
    // 0x1fa38c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1fa38cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1fa390: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1fa390u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1fa394: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fa394u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fa398: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fa398u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fa39c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA39Cu;
    {
        const bool branch_taken_0x1fa39c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fa39c) {
            ctx->pc = 0x1FA3B8u;
            goto label_1fa3b8;
        }
    }
    ctx->pc = 0x1FA3A4u;
    // 0x1fa3a4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa3a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa3a8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1fa3a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1fa3ac: 0x0  nop
    ctx->pc = 0x1fa3acu;
    // NOP
    // 0x1fa3b0: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x1fa3b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1fa3b4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1fa3b4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_1fa3b8:
    // 0x1fa3b8: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1fa3b8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa3bc: 0x0  nop
    ctx->pc = 0x1fa3bcu;
    // NOP
    // 0x1fa3c0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1fa3c0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1fa3c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa3c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa3c8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fa3c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fa3cc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA3CCu;
    {
        const bool branch_taken_0x1fa3cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fa3cc) {
            ctx->pc = 0x1FA3E8u;
            goto label_1fa3e8;
        }
    }
    ctx->pc = 0x1FA3D4u;
    // 0x1fa3d4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa3d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa3d8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1fa3d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1fa3dc: 0x0  nop
    ctx->pc = 0x1fa3dcu;
    // NOP
    // 0x1fa3e0: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x1fa3e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1fa3e4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1fa3e4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_1fa3e8:
    // 0x1fa3e8: 0x3c03456e  lui         $v1, 0x456E
    ctx->pc = 0x1fa3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17774 << 16));
    // 0x1fa3ec: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x1fa3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x1fa3f0: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1fa3f0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa3f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fa3f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa3f8: 0x0  nop
    ctx->pc = 0x1fa3f8u;
    // NOP
    // 0x1fa3fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa3fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa400: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fa400u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fa404: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fa404u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fa408: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA408u;
    {
        const bool branch_taken_0x1fa408 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fa408) {
            ctx->pc = 0x1FA424u;
            goto label_1fa424;
        }
    }
    ctx->pc = 0x1FA410u;
    // 0x1fa410: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa410u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa414: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1fa414u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1fa418: 0x0  nop
    ctx->pc = 0x1fa418u;
    // NOP
    // 0x1fa41c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1fa41cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1fa420: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1fa420u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1fa424:
    // 0x1fa424: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1fa424u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa428: 0x0  nop
    ctx->pc = 0x1fa428u;
    // NOP
    // 0x1fa42c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x1fa42cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x1fa430: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa430u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa434: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fa434u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fa438: 0x450001de  bc1f        . + 4 + (0x1DE << 2)
    ctx->pc = 0x1FA438u;
    {
        const bool branch_taken_0x1fa438 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fa438) {
            ctx->pc = 0x1FABB4u;
            goto label_1fabb4;
        }
    }
    ctx->pc = 0x1FA440u;
    // 0x1fa440: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa440u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa444: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1fa444u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1fa448: 0x0  nop
    ctx->pc = 0x1fa448u;
    // NOP
    // 0x1fa44c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1fa44cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1fa450: 0x100001d8  b           . + 4 + (0x1D8 << 2)
    ctx->pc = 0x1FA450u;
    {
        const bool branch_taken_0x1fa450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA450u;
        // 0x1fa454: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa450) {
            ctx->pc = 0x1FABB4u;
            goto label_1fabb4;
        }
    }
    ctx->pc = 0x1FA458u;
label_1fa458:
    // 0x1fa458: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1fa458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1fa45c: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fa45cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8522)));
    // 0x1fa460: 0x34620e56  ori         $v0, $v1, 0xE56
    ctx->pc = 0x1fa460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1fa464: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fa464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa468: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fa468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fa46c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa46cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa470: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1fa470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fa474: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fa474u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa478: 0x0  nop
    ctx->pc = 0x1fa478u;
    // NOP
    // 0x1fa47c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fa47cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fa480: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fa480u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fa484: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fa484u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa488: 0x0  nop
    ctx->pc = 0x1fa488u;
    // NOP
    // 0x1fa48c: 0x0  nop
    ctx->pc = 0x1fa48cu;
    // NOP
    // 0x1fa490: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FA490u;
    SET_GPR_U32(ctx, 31, 0x1FA498u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FA490u, 0x1FA498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA498u;
label_1fa498:
    // 0x1fa498: 0x3c024490  lui         $v0, 0x4490
    ctx->pc = 0x1fa498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17552 << 16));
    // 0x1fa49c: 0x11343c  dsll32      $a2, $s1, 16
    ctx->pc = 0x1fa49cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1fa4a0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fa4a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa4a4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1fa4a4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1fa4a8: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1fa4a8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa4ac: 0x0  nop
    ctx->pc = 0x1fa4acu;
    // NOP
    // 0x1fa4b0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1fa4b0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fa4b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa4b8: 0x84452146  lh          $a1, 0x2146($v0)
    ctx->pc = 0x1fa4b8u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x572146u));
    // 0x1fa4bc: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1fa4bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa4c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa4c4: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x1fa4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1fa4c8: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fa4c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8522)));
    // 0x1fa4cc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1fa4ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1fa4d0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fa4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fa4d4: 0x24844000  addiu       $a0, $a0, 0x4000
    ctx->pc = 0x1fa4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fa4d8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1fa4d8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa4dc: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1fa4dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fa4e0: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1fa4e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1fa4e4: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fa4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fa4e8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fa4e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fa4ec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fa4ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa4f0: 0x0  nop
    ctx->pc = 0x1fa4f0u;
    // NOP
    // 0x1fa4f4: 0xe7a10094  swc1        $f1, 0x94($sp)
    ctx->pc = 0x1fa4f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1fa4f8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1fa4f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fa4fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fa4fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa500: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa504: 0x0  nop
    ctx->pc = 0x1fa504u;
    // NOP
    // 0x1fa508: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fa508u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fa50c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fa50cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa510: 0x0  nop
    ctx->pc = 0x1fa510u;
    // NOP
    // 0x1fa514: 0x0  nop
    ctx->pc = 0x1fa514u;
    // NOP
    // 0x1fa518: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FA518u;
    SET_GPR_U32(ctx, 31, 0x1FA520u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FA518u, 0x1FA520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA520u;
label_1fa520:
    // 0x1fa520: 0x3c024490  lui         $v0, 0x4490
    ctx->pc = 0x1fa520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17552 << 16));
    // 0x1fa524: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fa524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa528: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1fa528u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa52c: 0x0  nop
    ctx->pc = 0x1fa52cu;
    // NOP
    // 0x1fa530: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1fa530u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fa534: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1fa534u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa538: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1fa538u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1fa53c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1FA53Cu;
    {
        const bool branch_taken_0x1fa53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA53Cu;
        // 0x1fa540: 0xe7a00098  swc1        $f0, 0x98($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa53c) {
            ctx->pc = 0x1FA630u;
            goto label_1fa630;
        }
    }
    ctx->pc = 0x1FA544u;
label_1fa544:
    // 0x1fa544: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa548: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1fa548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1fa54c: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fa54cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1fa550: 0x34620e56  ori         $v0, $v1, 0xE56
    ctx->pc = 0x1fa550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1fa554: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fa554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa558: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fa558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fa55c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa55cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa560: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1fa560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fa564: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fa564u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa568: 0x0  nop
    ctx->pc = 0x1fa568u;
    // NOP
    // 0x1fa56c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fa56cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fa570: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fa570u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fa574: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fa574u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa578: 0x0  nop
    ctx->pc = 0x1fa578u;
    // NOP
    // 0x1fa57c: 0x0  nop
    ctx->pc = 0x1fa57cu;
    // NOP
    // 0x1fa580: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FA580u;
    SET_GPR_U32(ctx, 31, 0x1FA588u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FA580u, 0x1FA588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA588u;
label_1fa588:
    // 0x1fa588: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x1fa588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x1fa58c: 0x11343c  dsll32      $a2, $s1, 16
    ctx->pc = 0x1fa58cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1fa590: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fa590u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa594: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1fa594u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1fa598: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1fa598u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa59c: 0x0  nop
    ctx->pc = 0x1fa59cu;
    // NOP
    // 0x1fa5a0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1fa5a0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fa5a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa5a8: 0x84452146  lh          $a1, 0x2146($v0)
    ctx->pc = 0x1fa5a8u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x572146u));
    // 0x1fa5ac: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1fa5acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa5b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa5b4: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x1fa5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1fa5b8: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fa5b8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8522)));
    // 0x1fa5bc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1fa5bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1fa5c0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fa5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fa5c4: 0x24844000  addiu       $a0, $a0, 0x4000
    ctx->pc = 0x1fa5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fa5c8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1fa5c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa5cc: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1fa5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fa5d0: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1fa5d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1fa5d4: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fa5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fa5d8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fa5d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fa5dc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1fa5dcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa5e0: 0x0  nop
    ctx->pc = 0x1fa5e0u;
    // NOP
    // 0x1fa5e4: 0xe7a10094  swc1        $f1, 0x94($sp)
    ctx->pc = 0x1fa5e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1fa5e8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1fa5e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fa5ec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fa5ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa5f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa5f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa5f4: 0x0  nop
    ctx->pc = 0x1fa5f4u;
    // NOP
    // 0x1fa5f8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fa5f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fa5fc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fa5fcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa600: 0x0  nop
    ctx->pc = 0x1fa600u;
    // NOP
    // 0x1fa604: 0x0  nop
    ctx->pc = 0x1fa604u;
    // NOP
    // 0x1fa608: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FA608u;
    SET_GPR_U32(ctx, 31, 0x1FA610u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FA608u, 0x1FA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA610u;
label_1fa610:
    // 0x1fa610: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x1fa610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x1fa614: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fa614u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa618: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1fa618u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa61c: 0x0  nop
    ctx->pc = 0x1fa61cu;
    // NOP
    // 0x1fa620: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1fa620u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fa624: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x1fa624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa628: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1fa628u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1fa62c: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x1fa62cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_1fa630:
    // 0x1fa630: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1fa630u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa634: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1fa634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1fa638: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1fa638u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa63c: 0x0  nop
    ctx->pc = 0x1fa63cu;
    // NOP
    // 0x1fa640: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa640u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa644: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1fa644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1fa648: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1fa648u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa64c: 0x0  nop
    ctx->pc = 0x1fa64cu;
    // NOP
    // 0x1fa650: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fa650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fa654: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa654u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa658: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x1fa658u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1fa65c: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FA65Cu;
    SET_GPR_U32(ctx, 31, 0x1FA664u);
    ctx->pc = 0x1FA660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA65Cu;
    // 0x1fa660: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FA65Cu, 0x1FA664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA664u;
label_1fa664:
    // 0x1fa664: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FA664u;
    SET_GPR_U32(ctx, 31, 0x1FA66Cu);
    ctx->pc = 0x1FA668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA664u;
    // 0x1fa668: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FA664u, 0x1FA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA66Cu;
label_1fa66c:
    // 0x1fa66c: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x1fa66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x1fa670: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1fa670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1fa674: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fa674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fa678: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FA678u;
    SET_GPR_U32(ctx, 31, 0x1FA680u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FA678u, 0x1FA680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA680u;
label_1fa680:
    // 0x1fa680: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1FA680u;
    {
        const bool branch_taken_0x1fa680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa680) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1FA688u;
label_1fa688:
    // 0x1fa688: 0x50c20005  beql        $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA688u;
    {
        const bool branch_taken_0x1fa688 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fa688) {
            ctx->pc = 0x1FA68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FA688u;
            // 0x1fa68c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FA6A0u;
            goto label_1fa6a0;
        }
    }
    ctx->pc = 0x1FA690u;
    // 0x1fa690: 0xc07e4fc  jal         func_1F93F0
    ctx->pc = 0x1FA690u;
    SET_GPR_U32(ctx, 31, 0x1FA698u);
    ctx->pc = 0x1FA694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA690u;
    // 0x1fa694: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F93F0u, 0x1FA690u, 0x1FA698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA698u;
label_1fa698:
    // 0x1fa698: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1FA698u;
    {
        const bool branch_taken_0x1fa698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa698) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1FA6A0u;
label_1fa6a0:
    // 0x1fa6a0: 0xc07e4fc  jal         func_1F93F0
    ctx->pc = 0x1FA6A0u;
    SET_GPR_U32(ctx, 31, 0x1FA6A8u);
    ctx->pc = 0x1F93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F93F0u, 0x1FA6A0u, 0x1FA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA6A8u;
label_1fa6a8:
    // 0x1fa6a8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1FA6A8u;
    {
        const bool branch_taken_0x1fa6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa6a8) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1FA6B0u;
label_1fa6b0:
    // 0x1fa6b0: 0xc07fbf0  jal         func_1FEFC0
    ctx->pc = 0x1FA6B0u;
    SET_GPR_U32(ctx, 31, 0x1FA6B8u);
    ctx->pc = 0x1FEFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEFC0u, 0x1FA6B0u, 0x1FA6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA6B8u;
label_1fa6b8:
    // 0x1fa6b8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1FA6B8u;
    {
        const bool branch_taken_0x1fa6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fa6b8) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1FA6C0u;
label_1fa6c0:
    // 0x1fa6c0: 0x3c02c3a0  lui         $v0, 0xC3A0
    ctx->pc = 0x1fa6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50080 << 16));
    // 0x1fa6c4: 0xc60e0000  lwc1        $f14, 0x0($s0)
    ctx->pc = 0x1fa6c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1fa6c8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fa6c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fa6cc: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1FA6CCu;
    SET_GPR_U32(ctx, 31, 0x1FA6D4u);
    ctx->pc = 0x1FA6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA6CCu;
    // 0x1fa6d0: 0xc7ac0050  lwc1        $f12, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1FA6CCu, 0x1FA6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA6D4u;
label_1fa6d4:
    // 0x1fa6d4: 0x3c02c500  lui         $v0, 0xC500
    ctx->pc = 0x1fa6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50432 << 16));
    // 0x1fa6d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fa6d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fa6dc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1fa6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fa6e0: 0x3c0245b0  lui         $v0, 0x45B0
    ctx->pc = 0x1fa6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17840 << 16));
    // 0x1fa6e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa6e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa6e8: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x1fa6e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1fa6ec: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x1FA6ECu;
    SET_GPR_U32(ctx, 31, 0x1FA6F4u);
    ctx->pc = 0x1FA6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA6ECu;
    // 0x1fa6f0: 0x46000b81  sub.s       $f14, $f1, $f0 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x1FA6ECu, 0x1FA6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA6F4u;
label_1fa6f4:
    // 0x1fa6f4: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x1fa6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x1fa6f8: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1fa6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1fa6fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fa6fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fa700: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FA700u;
    SET_GPR_U32(ctx, 31, 0x1FA708u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FA700u, 0x1FA708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA708u;
label_1fa708:
    // 0x1fa708: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1fa708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fa70c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fa70cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fa710: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1FA710u;
    {
        const bool branch_taken_0x1fa710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA710u;
        // 0x1fa714: 0xa0642142  sb          $a0, 0x2142($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8514), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa710) {
            ctx->pc = 0x1FA76Cu;
            goto label_1fa76c;
        }
    }
    ctx->pc = 0x1FA718u;
label_1fa718:
    // 0x1fa718: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1fa718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1fa71c: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x1fa71cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1fa720: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x1fa720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fa724: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1fa724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1fa728: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fa728u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fa72c: 0xc7a50080  lwc1        $f5, 0x80($sp)
    ctx->pc = 0x1fa72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fa730: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x1fa730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1fa734: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1fa734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fa738: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x1fa738u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fa73c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1fa73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fa740: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x1fa740u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x1fa744: 0x4605309c  madd.s      $f2, $f6, $f5
    ctx->pc = 0x1fa744u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x1fa748: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x1fa748u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1fa74c: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x1fa74cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x1fa750: 0x4601301c  madd.s      $f0, $f6, $f1
    ctx->pc = 0x1fa750u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[1]));
    // 0x1fa754: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1fa754u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1fa758: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x1fa758u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1fa75c: 0x0  nop
    ctx->pc = 0x1fa75cu;
    // NOP
    // 0x1fa760: 0x0  nop
    ctx->pc = 0x1fa760u;
    // NOP
    // 0x1fa764: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FA764u;
    SET_GPR_U32(ctx, 31, 0x1FA76Cu);
    ctx->pc = 0x1FA768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA764u;
    // 0x1fa768: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FA764u, 0x1FA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA76Cu;
label_1fa76c:
    // 0x1fa76c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fa76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fa770: 0x90632142  lbu         $v1, 0x2142($v1)
    ctx->pc = 0x1fa770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572142u));
    // 0x1fa774: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x1FA774u;
    {
        const bool branch_taken_0x1fa774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA774u;
        // 0x1fa778: 0xa3839cd8  sb          $v1, -0x6328($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941912), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa774) {
            ctx->pc = 0x1FABC4u;
            goto label_1fabc4;
        }
    }
    ctx->pc = 0x1FA77Cu;
label_1fa77c:
    // 0x1fa77c: 0xc0996cc  jal         func_265B30
    ctx->pc = 0x1FA77Cu;
    SET_GPR_U32(ctx, 31, 0x1FA784u);
    ctx->pc = 0x1FA780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA77Cu;
    // 0x1fa780: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265B30u, 0x1FA77Cu, 0x1FA784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA784u;
label_1fa784:
    // 0x1fa784: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1fa784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fa788: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1fa788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa78c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1fa78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1fa790: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa790u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa794: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fa794u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa798: 0x0  nop
    ctx->pc = 0x1fa798u;
    // NOP
    // 0x1fa79c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1fa79cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa7a0: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x1FA7A0u;
    SET_GPR_U32(ctx, 31, 0x1FA7A8u);
    ctx->pc = 0x1FA7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA7A0u;
    // 0x1fa7a4: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x1FA7A0u, 0x1FA7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA7A8u;
label_1fa7a8:
    // 0x1fa7a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa7ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1fa7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa7b0: 0xc4401870  lwc1        $f0, 0x1870($v0)
    ctx->pc = 0x1fa7b0u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fa7b4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1fa7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1fa7b8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa7b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa7bc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fa7bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa7c0: 0x0  nop
    ctx->pc = 0x1fa7c0u;
    // NOP
    // 0x1fa7c4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1fa7c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa7c8: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x1FA7C8u;
    SET_GPR_U32(ctx, 31, 0x1FA7D0u);
    ctx->pc = 0x1FA7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA7C8u;
    // 0x1fa7cc: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x1FA7C8u, 0x1FA7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA7D0u;
label_1fa7d0:
    // 0x1fa7d0: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1fa7d0u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa7d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa7d8: 0xc4411870  lwc1        $f1, 0x1870($v0)
    ctx->pc = 0x1fa7d8u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fa7dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fa7dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa7e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fa7e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fa7e4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA7E4u;
    {
        const bool branch_taken_0x1fa7e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fa7e4) {
            ctx->pc = 0x1FA800u;
            goto label_1fa800;
        }
    }
    ctx->pc = 0x1FA7ECu;
    // 0x1fa7ec: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa7ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa7f0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fa7f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa7f4: 0x0  nop
    ctx->pc = 0x1fa7f4u;
    // NOP
    // 0x1fa7f8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1fa7f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa7fc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1fa7fcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1fa800:
    // 0x1fa800: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1fa800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fa804: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa804u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa808: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fa808u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa80c: 0x0  nop
    ctx->pc = 0x1fa80cu;
    // NOP
    // 0x1fa810: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1fa810u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa814: 0x1000fb9b  b           . + 4 + (-0x465 << 2)
    ctx->pc = 0x1FA814u;
    {
        const bool branch_taken_0x1fa814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA814u;
        // 0x1fa818: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa814) {
            ctx->pc = 0x1F9684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9684;
        }
    }
    ctx->pc = 0x1FA81Cu;
label_1fa81c:
    // 0x1fa81c: 0xc262190  jal         func_988640
    ctx->pc = 0x1FA81Cu;
    SET_GPR_U32(ctx, 31, 0x1FA824u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x1FA81Cu, 0x1FA824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA824u;
label_1fa824:
    // 0x1fa824: 0xc26220c  jal         func_988830
    ctx->pc = 0x1FA824u;
    SET_GPR_U32(ctx, 31, 0x1FA82Cu);
    ctx->pc = 0x1FA828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA824u;
    // 0x1fa828: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988830u, 0x1FA824u, 0x1FA82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA82Cu;
label_1fa82c:
    // 0x1fa82c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1fa82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fa830: 0x16620011  bne         $s3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FA830u;
    {
        const bool branch_taken_0x1fa830 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fa830) {
            ctx->pc = 0x1FA878u;
            goto label_1fa878;
        }
    }
    ctx->pc = 0x1FA838u;
label_1fa838:
    // 0x1fa838: 0x44911000  mtc1        $s1, $f2
    ctx->pc = 0x1fa838u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa83c: 0x27a30084  addiu       $v1, $sp, 0x84
    ctx->pc = 0x1fa83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1fa840: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1fa840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1fa844: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fa844u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fa848: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1fa848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fa84c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fa84cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa850: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1fa850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1fa854: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1fa854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fa858: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1fa858u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1fa85c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa85cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa860: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x1fa860u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1fa864: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fa864u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa868: 0x0  nop
    ctx->pc = 0x1fa868u;
    // NOP
    // 0x1fa86c: 0x0  nop
    ctx->pc = 0x1fa86cu;
    // NOP
    // 0x1fa870: 0x1000fc75  b           . + 4 + (-0x38B << 2)
    ctx->pc = 0x1FA870u;
    {
        const bool branch_taken_0x1fa870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA870u;
        // 0x1fa874: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa870) {
            ctx->pc = 0x1F9A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9a48;
        }
    }
    ctx->pc = 0x1FA878u;
label_1fa878:
    // 0x1fa878: 0xc262190  jal         func_988640
    ctx->pc = 0x1FA878u;
    SET_GPR_U32(ctx, 31, 0x1FA880u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x1FA878u, 0x1FA880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA880u;
label_1fa880:
    // 0x1fa880: 0xc2621e4  jal         func_988790
    ctx->pc = 0x1FA880u;
    SET_GPR_U32(ctx, 31, 0x1FA888u);
    ctx->pc = 0x1FA884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA880u;
    // 0x1fa884: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x1FA880u, 0x1FA888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA888u;
label_1fa888:
    // 0x1fa888: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1fa888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fa88c: 0x1262ffea  beq         $s3, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1FA88Cu;
    {
        const bool branch_taken_0x1fa88c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fa88c) {
            ctx->pc = 0x1FA838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa838;
        }
    }
    ctx->pc = 0x1FA894u;
    // 0x1fa894: 0x44911000  mtc1        $s1, $f2
    ctx->pc = 0x1fa894u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa898: 0x27a30084  addiu       $v1, $sp, 0x84
    ctx->pc = 0x1fa898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1fa89c: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x1fa89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x1fa8a0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fa8a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fa8a4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1fa8a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fa8a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fa8a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa8ac: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1fa8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1fa8b0: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1fa8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fa8b4: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1fa8b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1fa8b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa8b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa8bc: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x1fa8bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1fa8c0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fa8c0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa8c4: 0x0  nop
    ctx->pc = 0x1fa8c4u;
    // NOP
    // 0x1fa8c8: 0x0  nop
    ctx->pc = 0x1fa8c8u;
    // NOP
    // 0x1fa8cc: 0x1000fc5e  b           . + 4 + (-0x3A2 << 2)
    ctx->pc = 0x1FA8CCu;
    {
        const bool branch_taken_0x1fa8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA8CCu;
        // 0x1fa8d0: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa8cc) {
            ctx->pc = 0x1F9A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9a48;
        }
    }
    ctx->pc = 0x1FA8D4u;
label_1fa8d4:
    // 0x1fa8d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa8d8: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1fa8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1fa8dc: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fa8dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1fa8e0: 0x34620e56  ori         $v0, $v1, 0xE56
    ctx->pc = 0x1fa8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1fa8e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fa8e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa8e8: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fa8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fa8ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fa8ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa8f0: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1fa8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fa8f4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fa8f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa8f8: 0x0  nop
    ctx->pc = 0x1fa8f8u;
    // NOP
    // 0x1fa8fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fa8fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fa900: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fa900u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fa904: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fa904u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fa908: 0x0  nop
    ctx->pc = 0x1fa908u;
    // NOP
    // 0x1fa90c: 0x0  nop
    ctx->pc = 0x1fa90cu;
    // NOP
    // 0x1fa910: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FA910u;
    SET_GPR_U32(ctx, 31, 0x1FA918u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FA910u, 0x1FA918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA918u;
label_1fa918:
    // 0x1fa918: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa91c: 0x84452146  lh          $a1, 0x2146($v0)
    ctx->pc = 0x1fa91cu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x572146u));
    // 0x1fa920: 0xc7a40080  lwc1        $f4, 0x80($sp)
    ctx->pc = 0x1fa920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fa924: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa928: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fa928u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1fa92c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fa92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fa930: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1fa930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fa934: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fa934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fa938: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fa938u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa93c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1fa93cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa940: 0x24a20280  addiu       $v0, $a1, 0x280
    ctx->pc = 0x1fa940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 640));
    // 0x1fa944: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x1fa944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1fa948: 0x0  nop
    ctx->pc = 0x1fa948u;
    // NOP
    // 0x1fa94c: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x1fa94cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1fa950: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1fa950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fa954: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x1fa954u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x1fa958: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x1fa958u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x1fa95c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa95cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa960: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fa960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fa964: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fa964u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa968: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x1fa968u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fa96c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1fa96cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa970: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1fa970u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1fa974: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1fa974u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fa978: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1fa978u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1fa97c: 0x0  nop
    ctx->pc = 0x1fa97cu;
    // NOP
    // 0x1fa980: 0x0  nop
    ctx->pc = 0x1fa980u;
    // NOP
    // 0x1fa984: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FA984u;
    SET_GPR_U32(ctx, 31, 0x1FA98Cu);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FA984u, 0x1FA98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA98Cu;
label_1fa98c:
    // 0x1fa98c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa990: 0x84422146  lh          $v0, 0x2146($v0)
    ctx->pc = 0x1fa990u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x572146u));
    // 0x1fa994: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1fa994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fa998: 0x24420280  addiu       $v0, $v0, 0x280
    ctx->pc = 0x1fa998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 640));
    // 0x1fa99c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fa99cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fa9a0: 0x0  nop
    ctx->pc = 0x1fa9a0u;
    // NOP
    // 0x1fa9a4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fa9a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fa9a8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1fa9a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1fa9ac: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1fa9acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fa9b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa9b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fa9b4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fa9b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa9b8: 0x0  nop
    ctx->pc = 0x1fa9b8u;
    // NOP
    // 0x1fa9bc: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1fa9bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa9c0: 0x1000fcce  b           . + 4 + (-0x332 << 2)
    ctx->pc = 0x1FA9C0u;
    {
        const bool branch_taken_0x1fa9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA9C0u;
        // 0x1fa9c4: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa9c0) {
            ctx->pc = 0x1F9CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9cfc;
        }
    }
    ctx->pc = 0x1FA9C8u;
label_1fa9c8:
    // 0x1fa9c8: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x1FA9C8u;
    SET_GPR_U32(ctx, 31, 0x1FA9D0u);
    ctx->pc = 0x1FA9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA9C8u;
    // 0x1fa9cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x1FA9C8u, 0x1FA9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA9D0u;
label_1fa9d0:
    // 0x1fa9d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fa9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fa9d4: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1fa9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1fa9d8: 0xc4411870  lwc1        $f1, 0x1870($v0)
    ctx->pc = 0x1fa9d8u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fa9dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fa9dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fa9e0: 0x0  nop
    ctx->pc = 0x1fa9e0u;
    // NOP
    // 0x1fa9e4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fa9e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1fa9e8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1fa9e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fa9ec: 0x0  nop
    ctx->pc = 0x1fa9ecu;
    // NOP
    // 0x1fa9f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fa9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fa9f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1fa9f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1fa9f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fa9f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fa9fc: 0x0  nop
    ctx->pc = 0x1fa9fcu;
    // NOP
    // 0x1faa00: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1faa00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1faa04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1faa04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1faa08: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1faa08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1faa0c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1faa0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1faa10: 0x0  nop
    ctx->pc = 0x1faa10u;
    // NOP
    // 0x1faa14: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1faa14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1faa18: 0x1000fd14  b           . + 4 + (-0x2EC << 2)
    ctx->pc = 0x1FAA18u;
    {
        const bool branch_taken_0x1faa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA18u;
        // 0x1faa1c: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa18) {
            ctx->pc = 0x1F9E6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9e6c;
        }
    }
    ctx->pc = 0x1FAA20u;
label_1faa20:
    // 0x1faa20: 0xc262190  jal         func_988640
    ctx->pc = 0x1FAA20u;
    SET_GPR_U32(ctx, 31, 0x1FAA28u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x1FAA20u, 0x1FAA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA28u;
label_1faa28:
    // 0x1faa28: 0xc26220c  jal         func_988830
    ctx->pc = 0x1FAA28u;
    SET_GPR_U32(ctx, 31, 0x1FAA30u);
    ctx->pc = 0x1FAA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAA28u;
    // 0x1faa2c: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988830u, 0x1FAA28u, 0x1FAA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA30u;
label_1faa30:
    // 0x1faa30: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1faa30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1faa34: 0x16220011  bne         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FAA34u;
    {
        const bool branch_taken_0x1faa34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1faa34) {
            ctx->pc = 0x1FAA7Cu;
            goto label_1faa7c;
        }
    }
    ctx->pc = 0x1FAA3Cu;
label_1faa3c:
    // 0x1faa3c: 0x44921000  mtc1        $s2, $f2
    ctx->pc = 0x1faa3cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1faa40: 0x27a30084  addiu       $v1, $sp, 0x84
    ctx->pc = 0x1faa40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1faa44: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1faa44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1faa48: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1faa48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1faa4c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1faa4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1faa50: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1faa50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1faa54: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1faa54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1faa58: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1faa58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1faa5c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1faa5cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1faa60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1faa60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1faa64: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x1faa64u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1faa68: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1faa68u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1faa6c: 0x0  nop
    ctx->pc = 0x1faa6cu;
    // NOP
    // 0x1faa70: 0x0  nop
    ctx->pc = 0x1faa70u;
    // NOP
    // 0x1faa74: 0x1000fd0c  b           . + 4 + (-0x2F4 << 2)
    ctx->pc = 0x1FAA74u;
    {
        const bool branch_taken_0x1faa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA74u;
        // 0x1faa78: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa74) {
            ctx->pc = 0x1F9EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9ea8;
        }
    }
    ctx->pc = 0x1FAA7Cu;
label_1faa7c:
    // 0x1faa7c: 0xc262190  jal         func_988640
    ctx->pc = 0x1FAA7Cu;
    SET_GPR_U32(ctx, 31, 0x1FAA84u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x1FAA7Cu, 0x1FAA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA84u;
label_1faa84:
    // 0x1faa84: 0xc2621e4  jal         func_988790
    ctx->pc = 0x1FAA84u;
    SET_GPR_U32(ctx, 31, 0x1FAA8Cu);
    ctx->pc = 0x1FAA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAA84u;
    // 0x1faa88: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x1FAA84u, 0x1FAA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA8Cu;
label_1faa8c:
    // 0x1faa8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1faa8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1faa90: 0x1222ffea  beq         $s1, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1FAA90u;
    {
        const bool branch_taken_0x1faa90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1faa90) {
            ctx->pc = 0x1FAA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1faa3c;
        }
    }
    ctx->pc = 0x1FAA98u;
    // 0x1faa98: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1faa98u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1faa9c: 0x27a30084  addiu       $v1, $sp, 0x84
    ctx->pc = 0x1faa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1faaa0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1faaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1faaa4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1faaa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1faaa8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1faaa8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1faaac: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1faaacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1faab0: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x1faab0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1faab4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1faab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1faab8: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x1faab8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1faabc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1faabcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1faac0: 0x0  nop
    ctx->pc = 0x1faac0u;
    // NOP
    // 0x1faac4: 0x0  nop
    ctx->pc = 0x1faac4u;
    // NOP
    // 0x1faac8: 0x1000fcf7  b           . + 4 + (-0x309 << 2)
    ctx->pc = 0x1FAAC8u;
    {
        const bool branch_taken_0x1faac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAAC8u;
        // 0x1faacc: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faac8) {
            ctx->pc = 0x1F9EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9ea8;
        }
    }
    ctx->pc = 0x1FAAD0u;
label_1faad0:
    // 0x1faad0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1faad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faad4: 0xc09c7f4  jal         func_271FD0
    ctx->pc = 0x1FAAD4u;
    SET_GPR_U32(ctx, 31, 0x1FAADCu);
    ctx->pc = 0x1FAAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAAD4u;
    // 0x1faad8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271FD0u, 0x1FAAD4u, 0x1FAADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAADCu;
label_1faadc:
    // 0x1faadc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1faadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1faae0: 0xc4401870  lwc1        $f0, 0x1870($v0)
    ctx->pc = 0x1faae0u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1faae4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1faae4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1faae8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1faae8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1faaec: 0x0  nop
    ctx->pc = 0x1faaecu;
    // NOP
    // 0x1faaf0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1faaf0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1faaf4: 0x1000fd7b  b           . + 4 + (-0x285 << 2)
    ctx->pc = 0x1FAAF4u;
    {
        const bool branch_taken_0x1faaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAAF4u;
        // 0x1faaf8: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faaf4) {
            ctx->pc = 0x1FA0E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa0e4;
        }
    }
    ctx->pc = 0x1FAAFCu;
label_1faafc:
    // 0x1faafc: 0xc262190  jal         func_988640
    ctx->pc = 0x1FAAFCu;
    SET_GPR_U32(ctx, 31, 0x1FAB04u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x1FAAFCu, 0x1FAB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAB04u;
label_1fab04:
    // 0x1fab04: 0xc26220c  jal         func_988830
    ctx->pc = 0x1FAB04u;
    SET_GPR_U32(ctx, 31, 0x1FAB0Cu);
    ctx->pc = 0x1FAB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAB04u;
    // 0x1fab08: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988830u, 0x1FAB04u, 0x1FAB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAB0Cu;
label_1fab0c:
    // 0x1fab0c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1fab0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fab10: 0x16420011  bne         $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FAB10u;
    {
        const bool branch_taken_0x1fab10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1fab10) {
            ctx->pc = 0x1FAB58u;
            goto label_1fab58;
        }
    }
    ctx->pc = 0x1FAB18u;
label_1fab18:
    // 0x1fab18: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1fab18u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fab1c: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x1fab1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1fab20: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x1fab20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x1fab24: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1fab24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1fab28: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1fab28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fab2c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fab2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fab30: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1fab30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fab34: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1fab34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fab38: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1fab38u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1fab3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fab3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fab40: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x1fab40u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1fab44: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fab44u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fab48: 0x0  nop
    ctx->pc = 0x1fab48u;
    // NOP
    // 0x1fab4c: 0x0  nop
    ctx->pc = 0x1fab4cu;
    // NOP
    // 0x1fab50: 0x1000fd6d  b           . + 4 + (-0x293 << 2)
    ctx->pc = 0x1FAB50u;
    {
        const bool branch_taken_0x1fab50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAB50u;
        // 0x1fab54: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fab50) {
            ctx->pc = 0x1FA108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa108;
        }
    }
    ctx->pc = 0x1FAB58u;
label_1fab58:
    // 0x1fab58: 0xc262190  jal         func_988640
    ctx->pc = 0x1FAB58u;
    SET_GPR_U32(ctx, 31, 0x1FAB60u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x1FAB58u, 0x1FAB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAB60u;
label_1fab60:
    // 0x1fab60: 0xc2621e4  jal         func_988790
    ctx->pc = 0x1FAB60u;
    SET_GPR_U32(ctx, 31, 0x1FAB68u);
    ctx->pc = 0x1FAB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAB60u;
    // 0x1fab64: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x1FAB60u, 0x1FAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAB68u;
label_1fab68:
    // 0x1fab68: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1fab68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fab6c: 0x1242ffea  beq         $s2, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1FAB6Cu;
    {
        const bool branch_taken_0x1fab6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fab6c) {
            ctx->pc = 0x1FAB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fab18;
        }
    }
    ctx->pc = 0x1FAB74u;
    // 0x1fab74: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1fab74u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fab78: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x1fab78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1fab7c: 0x3c034110  lui         $v1, 0x4110
    ctx->pc = 0x1fab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16656 << 16));
    // 0x1fab80: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1fab80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1fab84: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1fab84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fab88: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fab88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fab8c: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1fab8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fab90: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1fab90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fab94: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x1fab94u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x1fab98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fab98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fab9c: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x1fab9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x1faba0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1faba0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1faba4: 0x0  nop
    ctx->pc = 0x1faba4u;
    // NOP
    // 0x1faba8: 0x0  nop
    ctx->pc = 0x1faba8u;
    // NOP
    // 0x1fabac: 0x1000fd56  b           . + 4 + (-0x2AA << 2)
    ctx->pc = 0x1FABACu;
    {
        const bool branch_taken_0x1fabac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FABACu;
        // 0x1fabb0: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fabac) {
            ctx->pc = 0x1FA108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa108;
        }
    }
    ctx->pc = 0x1FABB4u;
label_1fabb4:
    // 0x1fabb4: 0x1040fe63  beqz        $v0, . + 4 + (-0x19D << 2)
    ctx->pc = 0x1FABB4u;
    {
        const bool branch_taken_0x1fabb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fabb4) {
            ctx->pc = 0x1FA544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa544;
        }
    }
    ctx->pc = 0x1FABBCu;
    // 0x1fabbc: 0x1000fe26  b           . + 4 + (-0x1DA << 2)
    ctx->pc = 0x1FABBCu;
    {
        const bool branch_taken_0x1fabbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FABBCu;
        // 0x1fabc0: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fabbc) {
            ctx->pc = 0x1FA458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa458;
        }
    }
    ctx->pc = 0x1FABC4u;
label_1fabc4:
    // 0x1fabc4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1fabc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fabc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1fabc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fabcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1fabccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fabd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1fabd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fabd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1fabd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fabd8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FABD8u;
        // 0x1fabdc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FABD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FABE0u;
}
