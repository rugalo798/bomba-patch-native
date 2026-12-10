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

// Function: sub_0014DB30
// Address: 0x14db30 - 0x14e090
void sub_0014DB30_0x14db30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DB30_0x14db30");
#endif

    switch (ctx->pc) {
        case 0x14db84u: goto label_14db84;
        case 0x14db8cu: goto label_14db8c;
        case 0x14db94u: goto label_14db94;
        case 0x14db9cu: goto label_14db9c;
        case 0x14dbb8u: goto label_14dbb8;
        case 0x14dbc0u: goto label_14dbc0;
        case 0x14dbe0u: goto label_14dbe0;
        case 0x14dbe8u: goto label_14dbe8;
        case 0x14dbf0u: goto label_14dbf0;
        case 0x14dbf8u: goto label_14dbf8;
        case 0x14dc14u: goto label_14dc14;
        case 0x14dc1cu: goto label_14dc1c;
        case 0x14dc44u: goto label_14dc44;
        case 0x14dc4cu: goto label_14dc4c;
        case 0x14dcecu: goto label_14dcec;
        case 0x14dd0cu: goto label_14dd0c;
        case 0x14dd54u: goto label_14dd54;
        case 0x14dd5cu: goto label_14dd5c;
        case 0x14dd7cu: goto label_14dd7c;
        case 0x14dd88u: goto label_14dd88;
        case 0x14ddb0u: goto label_14ddb0;
        case 0x14dde4u: goto label_14dde4;
        case 0x14de04u: goto label_14de04;
        case 0x14de1cu: goto label_14de1c;
        case 0x14de68u: goto label_14de68;
        case 0x14de70u: goto label_14de70;
        case 0x14de7cu: goto label_14de7c;
        case 0x14de88u: goto label_14de88;
        case 0x14dee4u: goto label_14dee4;
        case 0x14df28u: goto label_14df28;
        case 0x14df70u: goto label_14df70;
        case 0x14df9cu: goto label_14df9c;
        case 0x14dfe0u: goto label_14dfe0;
        case 0x14e058u: goto label_14e058;
        default: break;
    }

    ctx->pc = 0x14db30u;

    // 0x14db30: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x14db30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x14db34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14db34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14db38: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x14db38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x14db3c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x14db3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x14db40: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x14db40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x14db44: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x14db44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x14db48: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x14db48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x14db4c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x14db4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14db50: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x14db50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x14db54: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x14db54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14db58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x14db58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x14db5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x14db5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x14db60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x14db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x14db64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14db64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14db68: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x14db68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14db6c: 0x1202001c  beq         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x14DB6Cu;
    {
        const bool branch_taken_0x14db6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x14DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB6Cu;
        // 0x14db70: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14db6c) {
            ctx->pc = 0x14DBE0u;
            goto label_14dbe0;
        }
    }
    ctx->pc = 0x14DB74u;
    // 0x14db74: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14DB74u;
    {
        const bool branch_taken_0x14db74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x14db74) {
            ctx->pc = 0x14DB84u;
            goto label_14db84;
        }
    }
    ctx->pc = 0x14DB7Cu;
    // 0x14db7c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x14DB7Cu;
    {
        const bool branch_taken_0x14db7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DB7Cu;
        // 0x14db80: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14db7c) {
            ctx->pc = 0x14DC3Cu;
            goto label_14dc3c;
        }
    }
    ctx->pc = 0x14DB84u;
label_14db84:
    // 0x14db84: 0xc04ee74  jal         func_13B9D0
    ctx->pc = 0x14DB84u;
    SET_GPR_U32(ctx, 31, 0x14DB8Cu);
    ctx->pc = 0x13B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9D0u, 0x14DB84u, 0x14DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DB8Cu;
label_14db8c:
    // 0x14db8c: 0xc04ee70  jal         func_13B9C0
    ctx->pc = 0x14DB8Cu;
    SET_GPR_U32(ctx, 31, 0x14DB94u);
    ctx->pc = 0x14DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DB8Cu;
    // 0x14db90: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9C0u, 0x14DB8Cu, 0x14DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DB94u;
label_14db94:
    // 0x14db94: 0xc04ee6c  jal         func_13B9B0
    ctx->pc = 0x14DB94u;
    SET_GPR_U32(ctx, 31, 0x14DB9Cu);
    ctx->pc = 0x14DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DB94u;
    // 0x14db98: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9B0u, 0x14DB94u, 0x14DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DB9Cu;
label_14db9c:
    // 0x14db9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14db9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dba0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x14dba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dba4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x14dba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dba8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x14dba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x14dbac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x14dbacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dbb0: 0xc04014a  jal         func_100528
    ctx->pc = 0x14DBB0u;
    SET_GPR_U32(ctx, 31, 0x14DBB8u);
    ctx->pc = 0x14DBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DBB0u;
    // 0x14dbb4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100528u, 0x14DBB0u, 0x14DBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBB8u;
label_14dbb8:
    // 0x14dbb8: 0xc04ee4c  jal         func_13B930
    ctx->pc = 0x14DBB8u;
    SET_GPR_U32(ctx, 31, 0x14DBC0u);
    ctx->pc = 0x13B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B930u, 0x14DBB8u, 0x14DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBC0u;
label_14dbc0:
    // 0x14dbc0: 0x97a400d0  lhu         $a0, 0xD0($sp)
    ctx->pc = 0x14dbc0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14dbc4: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x14dbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x14dbc8: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x14dbc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x14dbcc: 0x2402fe00  addiu       $v0, $zero, -0x200
    ctx->pc = 0x14dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x14dbd0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x14dbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x14dbd4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14dbd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14dbd8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x14DBD8u;
    {
        const bool branch_taken_0x14dbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DBD8u;
        // 0x14dbdc: 0xa7a200d0  sh          $v0, 0xD0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dbd8) {
            ctx->pc = 0x14DC38u;
            goto label_14dc38;
        }
    }
    ctx->pc = 0x14DBE0u;
label_14dbe0:
    // 0x14dbe0: 0xc04ee68  jal         func_13B9A0
    ctx->pc = 0x14DBE0u;
    SET_GPR_U32(ctx, 31, 0x14DBE8u);
    ctx->pc = 0x13B9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9A0u, 0x14DBE0u, 0x14DBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBE8u;
label_14dbe8:
    // 0x14dbe8: 0xc04ee64  jal         func_13B990
    ctx->pc = 0x14DBE8u;
    SET_GPR_U32(ctx, 31, 0x14DBF0u);
    ctx->pc = 0x14DBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DBE8u;
    // 0x14dbec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B990u, 0x14DBE8u, 0x14DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBF0u;
label_14dbf0:
    // 0x14dbf0: 0xc04ee60  jal         func_13B980
    ctx->pc = 0x14DBF0u;
    SET_GPR_U32(ctx, 31, 0x14DBF8u);
    ctx->pc = 0x14DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DBF0u;
    // 0x14dbf4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B980u, 0x14DBF0u, 0x14DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DBF8u;
label_14dbf8:
    // 0x14dbf8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14dbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dbfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x14dbfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dc00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x14dc00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dc04: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x14dc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x14dc08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x14dc08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dc0c: 0xc04014a  jal         func_100528
    ctx->pc = 0x14DC0Cu;
    SET_GPR_U32(ctx, 31, 0x14DC14u);
    ctx->pc = 0x14DC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DC0Cu;
    // 0x14dc10: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100528u, 0x14DC0Cu, 0x14DC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC14u;
label_14dc14:
    // 0x14dc14: 0xc04ee54  jal         func_13B950
    ctx->pc = 0x14DC14u;
    SET_GPR_U32(ctx, 31, 0x14DC1Cu);
    ctx->pc = 0x13B950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B950u, 0x14DC14u, 0x14DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC1Cu;
label_14dc1c:
    // 0x14dc1c: 0x97a400d0  lhu         $a0, 0xD0($sp)
    ctx->pc = 0x14dc1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14dc20: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x14dc20u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x14dc24: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x14dc24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x14dc28: 0x2402fe00  addiu       $v0, $zero, -0x200
    ctx->pc = 0x14dc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x14dc2c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x14dc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x14dc30: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14dc30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14dc34: 0xa7a200d0  sh          $v0, 0xD0($sp)
    ctx->pc = 0x14dc34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 208), (uint16_t)GPR_U32(ctx, 2));
label_14dc38:
    // 0x14dc38: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x14dc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_14dc3c:
    // 0x14dc3c: 0xc0493d8  jal         func_124F60
    ctx->pc = 0x14DC3Cu;
    SET_GPR_U32(ctx, 31, 0x14DC44u);
    ctx->pc = 0x124F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124F60u, 0x14DC3Cu, 0x14DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC44u;
label_14dc44:
    // 0x14dc44: 0xc0493b8  jal         func_124EE0
    ctx->pc = 0x14DC44u;
    SET_GPR_U32(ctx, 31, 0x14DC4Cu);
    ctx->pc = 0x14DC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DC44u;
    // 0x14dc48: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124EE0u, 0x14DC44u, 0x14DC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DC4Cu;
label_14dc4c:
    // 0x14dc4c: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x14dc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x14dc50: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x14dc50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x14dc54: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x14dc54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14dc58: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x14dc58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14dc5c: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x14dc5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14dc60: 0x94880000  lhu         $t0, 0x0($a0)
    ctx->pc = 0x14dc60u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14dc64: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x14dc64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14dc68: 0x93a500d1  lbu         $a1, 0xD1($sp)
    ctx->pc = 0x14dc68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 209)));
    // 0x14dc6c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x14dc6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14dc70: 0x6333c  dsll32      $a2, $a2, 12
    ctx->pc = 0x14dc70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 12));
    // 0x14dc74: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14dc74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14dc78: 0x310807ff  andi        $t0, $t0, 0x7FF
    ctx->pc = 0x14dc78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2047);
    // 0x14dc7c: 0x73abc  dsll32      $a3, $a3, 10
    ctx->pc = 0x14dc7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 10));
    // 0x14dc80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14dc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14dc84: 0x52e7c  dsll32      $a1, $a1, 25
    ctx->pc = 0x14dc84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 25));
    // 0x14dc88: 0x73d7e  dsrl32      $a3, $a3, 21
    ctx->pc = 0x14dc88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 21));
    // 0x14dc8c: 0x68efe  dsrl32      $s1, $a2, 27
    ctx->pc = 0x14dc8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) >> (32 + 27));
    // 0x14dc90: 0x5f6be  dsrl32      $fp, $a1, 26
    ctx->pc = 0x14dc90u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) >> (32 + 26));
    // 0x14dc94: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x14dc94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x14dc98: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x14dc98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x14dc9c: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x14dc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
    // 0x14dca0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14dca0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14dca4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x14dca4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14dca8: 0x0  nop
    ctx->pc = 0x14dca8u;
    // NOP
    // 0x14dcac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x14dcacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14dcb0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14dcb0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14dcb4: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x14dcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x14dcb8: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x14dcb8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14dcbc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14dcbcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14dcc0: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x14dcc0u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x14dcc4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x14dcc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14dcc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14dcc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14dccc: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x14dcccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x14dcd0: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x14dcd0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14dcd4: 0x12040036  beq         $s0, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x14DCD4u;
    {
        const bool branch_taken_0x14dcd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x14DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DCD4u;
        // 0x14dcd8: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dcd4) {
            ctx->pc = 0x14DDB0u;
            goto label_14ddb0;
        }
    }
    ctx->pc = 0x14DCDCu;
    // 0x14dcdc: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x14DCDCu;
    {
        const bool branch_taken_0x14dcdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dcdc) {
            ctx->pc = 0x14DCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14DCDCu;
            // 0x14dce0: 0xc6a0000c  lwc1        $f0, 0xC($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x14DCECu;
            goto label_14dcec;
        }
    }
    ctx->pc = 0x14DCE4u;
    // 0x14dce4: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x14DCE4u;
    {
        const bool branch_taken_0x14dce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DCE4u;
        // 0x14dce8: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dce4) {
            ctx->pc = 0x14E05Cu;
            goto label_14e05c;
        }
    }
    ctx->pc = 0x14DCECu;
label_14dcec:
    // 0x14dcec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14dcecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14dcf0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14dcf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14dcf4: 0x0  nop
    ctx->pc = 0x14dcf4u;
    // NOP
    // 0x14dcf8: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x14dcf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14dcfc: 0x102000d6  beqz        $at, . + 4 + (0xD6 << 2)
    ctx->pc = 0x14DCFCu;
    {
        const bool branch_taken_0x14dcfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DCFCu;
        // 0x14dd00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dcfc) {
            ctx->pc = 0x14E058u;
            goto label_14e058;
        }
    }
    ctx->pc = 0x14DD04u;
    // 0x14dd04: 0x138c3c  dsll32      $s1, $s3, 16
    ctx->pc = 0x14dd04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) << (32 + 16));
    // 0x14dd08: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14dd08u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_14dd0c:
    // 0x14dd0c: 0xc6b40008  lwc1        $f20, 0x8($s5)
    ctx->pc = 0x14dd0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14dd10: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x14dd10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14dd14: 0x1e343c  dsll32      $a2, $fp, 16
    ctx->pc = 0x14dd14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14dd18: 0x114c3c  dsll32      $t1, $s1, 16
    ctx->pc = 0x14dd18u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14dd1c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x14dd1cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x14dd20: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x14dd20u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x14dd24: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x14dd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x14dd28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14dd28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dd2c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x14dd2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dd30: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14dd30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14dd34: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14dd34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14dd38: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x14dd38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14dd3c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14dd3cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14dd40: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x14dd40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14dd44: 0x0  nop
    ctx->pc = 0x14dd44u;
    // NOP
    // 0x14dd48: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x14dd48u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14dd4c: 0xc04052a  jal         func_1014A8
    ctx->pc = 0x14DD4Cu;
    SET_GPR_U32(ctx, 31, 0x14DD54u);
    ctx->pc = 0x14DD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DD4Cu;
    // 0x14dd50: 0xa543f  dsra32      $t2, $t2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1014A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1014A8u, 0x14DD4Cu, 0x14DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD54u;
label_14dd54:
    // 0x14dd54: 0xc041578  jal         func_1055E0
    ctx->pc = 0x14DD54u;
    SET_GPR_U32(ctx, 31, 0x14DD5Cu);
    ctx->pc = 0x14DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DD54u;
    // 0x14dd58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x14DD54u, 0x14DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD5Cu;
label_14dd5c:
    // 0x14dd5c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14dd5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14dd60: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x14dd60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14dd64: 0x0  nop
    ctx->pc = 0x14dd64u;
    // NOP
    // 0x14dd68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14dd6c: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x14dd6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14dd70: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x14dd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x14dd74: 0xc04057a  jal         func_1015E8
    ctx->pc = 0x14DD74u;
    SET_GPR_U32(ctx, 31, 0x14DD7Cu);
    ctx->pc = 0x14DD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DD74u;
    // 0x14dd78: 0x2c22821  addu        $a1, $s6, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1015E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1015E8u, 0x14DD74u, 0x14DD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD7Cu;
label_14dd7c:
    // 0x14dd7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14dd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dd80: 0xc040464  jal         func_101190
    ctx->pc = 0x14DD80u;
    SET_GPR_U32(ctx, 31, 0x14DD88u);
    ctx->pc = 0x14DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DD80u;
    // 0x14dd84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x14DD80u, 0x14DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD88u;
label_14dd88:
    // 0x14dd88: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x14dd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14dd8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14dd8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14dd90: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14dd90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14dd94: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14dd94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14dd98: 0x0  nop
    ctx->pc = 0x14dd98u;
    // NOP
    // 0x14dd9c: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x14dd9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14dda0: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x14DDA0u;
    {
        const bool branch_taken_0x14dda0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDA0u;
        // 0x14dda4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dda0) {
            ctx->pc = 0x14DD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dd0c;
        }
    }
    ctx->pc = 0x14DDA8u;
    // 0x14dda8: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x14DDA8u;
    {
        const bool branch_taken_0x14dda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14dda8) {
            ctx->pc = 0x14E058u;
            goto label_14e058;
        }
    }
    ctx->pc = 0x14DDB0u;
label_14ddb0:
    // 0x14ddb0: 0xc6a2000c  lwc1        $f2, 0xC($s5)
    ctx->pc = 0x14ddb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x14ddb4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x14ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x14ddb8: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x14ddb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14ddbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14ddbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14ddc0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14ddc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x14ddc4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x14ddc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14ddc8: 0x44101000  mfc1        $s0, $f2
    ctx->pc = 0x14ddc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x14ddcc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x14DDCCu;
    {
        const bool branch_taken_0x14ddcc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14ddcc) {
            ctx->pc = 0x14DDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14DDCCu;
            // 0x14ddd0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14DDE4u;
            goto label_14dde4;
        }
    }
    ctx->pc = 0x14DDD4u;
    // 0x14ddd4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14ddd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14ddd8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14ddd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14dddc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14DDDCu;
    {
        const bool branch_taken_0x14dddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDDCu;
        // 0x14dde0: 0x32080  sll         $a0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dddc) {
            ctx->pc = 0x14DDFCu;
            goto label_14ddfc;
        }
    }
    ctx->pc = 0x14DDE4u;
label_14dde4:
    // 0x14dde4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x14dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x14dde8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14dde8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14ddec: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14ddecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14ddf0: 0x0  nop
    ctx->pc = 0x14ddf0u;
    // NOP
    // 0x14ddf4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14ddf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14ddf8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x14ddf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_14ddfc:
    // 0x14ddfc: 0xc053d14  jal         func_14F450
    ctx->pc = 0x14DDFCu;
    SET_GPR_U32(ctx, 31, 0x14DE04u);
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x14DDFCu, 0x14DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE04u;
label_14de04:
    // 0x14de04: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x14de04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x14de08: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x14de08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14de0c: 0x10200090  beqz        $at, . + 4 + (0x90 << 2)
    ctx->pc = 0x14DE0Cu;
    {
        const bool branch_taken_0x14de0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE0Cu;
        // 0x14de10: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14de0c) {
            ctx->pc = 0x14E050u;
            goto label_14e050;
        }
    }
    ctx->pc = 0x14DE14u;
    // 0x14de14: 0x139c3c  dsll32      $s3, $s3, 16
    ctx->pc = 0x14de14u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << (32 + 16));
    // 0x14de18: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x14de18u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_14de1c:
    // 0x14de1c: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x14de1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14de20: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x14de20u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14de24: 0x1e343c  dsll32      $a2, $fp, 16
    ctx->pc = 0x14de24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14de28: 0x113c3c  dsll32      $a3, $s1, 16
    ctx->pc = 0x14de28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14de2c: 0x134c3c  dsll32      $t1, $s3, 16
    ctx->pc = 0x14de2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) << (32 + 16));
    // 0x14de30: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x14de30u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x14de34: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x14de34u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x14de38: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x14de38u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x14de3c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x14de3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x14de40: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x14de40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14de44: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14de44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14de48: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14de48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14de4c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x14de4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14de50: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14de50u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14de54: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x14de54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14de58: 0x0  nop
    ctx->pc = 0x14de58u;
    // NOP
    // 0x14de5c: 0x2543c  dsll32      $t2, $v0, 16
    ctx->pc = 0x14de5cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14de60: 0xc04052a  jal         func_1014A8
    ctx->pc = 0x14DE60u;
    SET_GPR_U32(ctx, 31, 0x14DE68u);
    ctx->pc = 0x14DE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DE60u;
    // 0x14de64: 0xa543f  dsra32      $t2, $t2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1014A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1014A8u, 0x14DE60u, 0x14DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE68u;
label_14de68:
    // 0x14de68: 0xc041578  jal         func_1055E0
    ctx->pc = 0x14DE68u;
    SET_GPR_U32(ctx, 31, 0x14DE70u);
    ctx->pc = 0x14DE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DE68u;
    // 0x14de6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x14DE68u, 0x14DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE70u;
label_14de70:
    // 0x14de70: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x14de70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x14de74: 0xc04057a  jal         func_1015E8
    ctx->pc = 0x14DE74u;
    SET_GPR_U32(ctx, 31, 0x14DE7Cu);
    ctx->pc = 0x14DE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DE74u;
    // 0x14de78: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1015E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1015E8u, 0x14DE74u, 0x14DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE7Cu;
label_14de7c:
    // 0x14de7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14de7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14de80: 0xc040464  jal         func_101190
    ctx->pc = 0x14DE80u;
    SET_GPR_U32(ctx, 31, 0x14DE88u);
    ctx->pc = 0x14DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DE80u;
    // 0x14de84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x14DE80u, 0x14DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE88u;
label_14de88:
    // 0x14de88: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x14de88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14de8c: 0x12220038  beq         $s1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x14DE8Cu;
    {
        const bool branch_taken_0x14de8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x14de8c) {
            ctx->pc = 0x14DF70u;
            goto label_14df70;
        }
    }
    ctx->pc = 0x14DE94u;
    // 0x14de94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14de94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14de98: 0x12220035  beq         $s1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x14DE98u;
    {
        const bool branch_taken_0x14de98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x14de98) {
            ctx->pc = 0x14DF70u;
            goto label_14df70;
        }
    }
    ctx->pc = 0x14DEA0u;
    // 0x14dea0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14dea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14dea4: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14DEA4u;
    {
        const bool branch_taken_0x14dea4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x14dea4) {
            ctx->pc = 0x14DEB8u;
            goto label_14deb8;
        }
    }
    ctx->pc = 0x14DEACu;
    // 0x14deac: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x14DEACu;
    {
        const bool branch_taken_0x14deac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14deac) {
            ctx->pc = 0x14E040u;
            goto label_14e040;
        }
    }
    ctx->pc = 0x14DEB4u;
    // 0x14deb4: 0x0  nop
    ctx->pc = 0x14deb4u;
    // NOP
label_14deb8:
    // 0x14deb8: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x14deb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x14debc: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x14debcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14dec0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14dec0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14dec4: 0x0  nop
    ctx->pc = 0x14dec4u;
    // NOP
    // 0x14dec8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x14dec8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14decc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x14DECCu;
    {
        const bool branch_taken_0x14decc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x14DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DECCu;
        // 0x14ded0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14decc) {
            ctx->pc = 0x14DEE4u;
            goto label_14dee4;
        }
    }
    ctx->pc = 0x14DED4u;
    // 0x14ded4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14ded4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14ded8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14ded8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14dedc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14DEDCu;
    {
        const bool branch_taken_0x14dedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DEDCu;
        // 0x14dee0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dedc) {
            ctx->pc = 0x14DF00u;
            goto label_14df00;
        }
    }
    ctx->pc = 0x14DEE4u;
label_14dee4:
    // 0x14dee4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14dee4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14dee8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x14dee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x14deec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14deecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14def0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14def0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14def4: 0x0  nop
    ctx->pc = 0x14def4u;
    // NOP
    // 0x14def8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14def8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14defc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x14defcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_14df00:
    // 0x14df00: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x14df00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14df04: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14df04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14df08: 0x2c22021  addu        $a0, $s6, $v0
    ctx->pc = 0x14df08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x14df0c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x14df0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14df10: 0x0  nop
    ctx->pc = 0x14df10u;
    // NOP
    // 0x14df14: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x14df14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14df18: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x14DF18u;
    {
        const bool branch_taken_0x14df18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DF18u;
        // 0x14df1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14df18) {
            ctx->pc = 0x14E040u;
            goto label_14e040;
        }
    }
    ctx->pc = 0x14DF20u;
    // 0x14df20: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x14df20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14df24: 0x0  nop
    ctx->pc = 0x14df24u;
    // NOP
label_14df28:
    // 0x14df28: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x14df28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14df2c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x14df2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x14df30: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x14df30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x14df34: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x14df34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x14df38: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x14df38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x14df3c: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x14df3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x14df40: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x14df40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x14df44: 0x24a50003  addiu       $a1, $a1, 0x3
    ctx->pc = 0x14df44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x14df48: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x14df48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x14df4c: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x14df4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14df50: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14df50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14df54: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x14df54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14df58: 0x0  nop
    ctx->pc = 0x14df58u;
    // NOP
    // 0x14df5c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x14df5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14df60: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x14DF60u;
    {
        const bool branch_taken_0x14df60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DF60u;
        // 0x14df64: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14df60) {
            ctx->pc = 0x14DF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14df28;
        }
    }
    ctx->pc = 0x14DF68u;
    // 0x14df68: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x14DF68u;
    {
        const bool branch_taken_0x14df68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14df68) {
            ctx->pc = 0x14E040u;
            goto label_14e040;
        }
    }
    ctx->pc = 0x14DF70u;
label_14df70:
    // 0x14df70: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x14df70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x14df74: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x14df74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14df78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14df78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14df7c: 0x0  nop
    ctx->pc = 0x14df7cu;
    // NOP
    // 0x14df80: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x14df80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14df84: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x14DF84u;
    {
        const bool branch_taken_0x14df84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x14DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DF84u;
        // 0x14df88: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14df84) {
            ctx->pc = 0x14DF9Cu;
            goto label_14df9c;
        }
    }
    ctx->pc = 0x14DF8Cu;
    // 0x14df8c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14df8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14df90: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14df90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14df94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14DF94u;
    {
        const bool branch_taken_0x14df94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DF94u;
        // 0x14df98: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14df94) {
            ctx->pc = 0x14DFB8u;
            goto label_14dfb8;
        }
    }
    ctx->pc = 0x14DF9Cu;
label_14df9c:
    // 0x14df9c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14df9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x14dfa0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x14dfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x14dfa4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14dfa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14dfa8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x14dfa8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x14dfac: 0x0  nop
    ctx->pc = 0x14dfacu;
    // NOP
    // 0x14dfb0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x14dfb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x14dfb4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x14dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_14dfb8:
    // 0x14dfb8: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x14dfb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14dfbc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14dfbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14dfc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14dfc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dfc4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x14dfc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x14dfc8: 0x0  nop
    ctx->pc = 0x14dfc8u;
    // NOP
    // 0x14dfcc: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x14dfccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x14dfd0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x14DFD0u;
    {
        const bool branch_taken_0x14dfd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DFD0u;
        // 0x14dfd4: 0x2c31821  addu        $v1, $s6, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dfd0) {
            ctx->pc = 0x14E040u;
            goto label_14e040;
        }
    }
    ctx->pc = 0x14DFD8u;
    // 0x14dfd8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x14dfd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14dfdc: 0x0  nop
    ctx->pc = 0x14dfdcu;
    // NOP
label_14dfe0:
    // 0x14dfe0: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x14dfe0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14dfe4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14dfe8: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x14dfe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x14dfec: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x14dfecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x14dff0: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x14dff0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x14dff4: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x14dff4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14dff8: 0x52dbc  dsll32      $a1, $a1, 22
    ctx->pc = 0x14dff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 22));
    // 0x14dffc: 0x52efe  dsrl32      $a1, $a1, 27
    ctx->pc = 0x14dffcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 27));
    // 0x14e000: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x14e000u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x14e004: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x14e004u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x14e008: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x14e008u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x14e00c: 0x52e7c  dsll32      $a1, $a1, 25
    ctx->pc = 0x14e00cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 25));
    // 0x14e010: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x14e010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x14e014: 0x52efe  dsrl32      $a1, $a1, 27
    ctx->pc = 0x14e014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 27));
    // 0x14e018: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x14e018u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x14e01c: 0xa0650002  sb          $a1, 0x2($v1)
    ctx->pc = 0x14e01cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x14e020: 0xa0660003  sb          $a2, 0x3($v1)
    ctx->pc = 0x14e020u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x14e024: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x14e024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14e028: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14e028u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x14e02c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x14e02cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x14e030: 0x0  nop
    ctx->pc = 0x14e030u;
    // NOP
    // 0x14e034: 0x45282a  slt         $a1, $v0, $a1
    ctx->pc = 0x14e034u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x14e038: 0x14a0ffe9  bnez        $a1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14E038u;
    {
        const bool branch_taken_0x14e038 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E038u;
        // 0x14e03c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e038) {
            ctx->pc = 0x14DFE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dfe0;
        }
    }
    ctx->pc = 0x14E040u;
label_14e040:
    // 0x14e040: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14e040u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14e044: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x14e044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x14e048: 0x1440ff74  bnez        $v0, . + 4 + (-0x8C << 2)
    ctx->pc = 0x14E048u;
    {
        const bool branch_taken_0x14e048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E048u;
        // 0x14e04c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e048) {
            ctx->pc = 0x14DE1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14de1c;
        }
    }
    ctx->pc = 0x14E050u;
label_14e050:
    // 0x14e050: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x14E050u;
    SET_GPR_U32(ctx, 31, 0x14E058u);
    ctx->pc = 0x14E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E050u;
    // 0x14e054: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x14E050u, 0x14E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E058u;
label_14e058:
    // 0x14e058: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x14e058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_14e05c:
    // 0x14e05c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x14e05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14e060: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x14e060u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x14e064: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x14e064u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14e068: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x14e068u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14e06c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x14e06cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14e070: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x14e070u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14e074: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x14e074u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14e078: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x14e078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14e07c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x14e07cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14e080: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14e080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e084: 0x3e00008  jr          $ra
    ctx->pc = 0x14E084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E084u;
        // 0x14e088: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E08Cu;
    // 0x14e08c: 0x0  nop
    ctx->pc = 0x14e08cu;
    // NOP
    ctx->pc = 0x14e090u;
}
